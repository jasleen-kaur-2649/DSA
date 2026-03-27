/*
Given an integer array of size n, find all elements that appear more than ⌊ n/3 ⌋ times.
- this problem is similar to moore's algorithm to find 1 element that occurs for more than n/2 times
*/
#include <iostream>
#include <vector>
using namespace std;

vector<int> majority(vector<int> &arr)
{
    vector<int> res_arr;
    int n = arr.size();
    int res1 = 0, res2 = 0;
    int count1 = 0, count2 = 0;
    for (int i = 0; i < n; i++)
    {
        if (res1 == arr[i])
            count1++;
        else if (res2 == arr[i])
            count2++;
        else if (count1 == 0)
        {
            res1 = arr[i];
            count1 = 1;
        }
        else if (count2 == 0)
        {
            res2 = arr[i];
            count2 = 1;
        }
        else
        {
            count1--;
            count2--;
        }
    }
    // to check found res's are actual majority element or not...
    count1 = 0;
    count2 = 0;
    for (int i = 0; i < n; i++)
    {
        if (res1 == arr[i])
            count1++;
        else if (res2 == arr[i])
            count2++;
    }
    if (count1 > n / 3)
        res_arr.push_back(res1);
    if (count2 > n / 3)
        res_arr.push_back(res2);
    return res_arr;
}
int main()
{
    // vector<int> arr = {3, 2, 3, 2, 3, 1, 1, 3, 2, 2};
    vector<int> arr = {2, 1, 1, 3, 1, 4, 5, 6};
    // vector<int> arr = {1, 2, 3, 1, 2, 3, 1, 2, 1, 3, 4, 1, 3, 3};
    // vector<int> arr = {1, 1, 1, 3, 3, 3};
    vector<int> res = majority(arr);
    for (int val : res)
    {
        cout << val << " ";
    }
    return 0;
}