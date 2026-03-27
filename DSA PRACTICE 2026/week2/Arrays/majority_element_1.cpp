/*
In this problem, our task is to find the majority element.
A majority element is an element that occurs more than n/2 times in an array where
n is the no of elements in the array..
- assumption : there's always such element in the array...if not then return -1 which means
that there's no majority element..

2 way  this problem can ask us to compute the result..
- give the index of the majority element..(can be any index where the majority element existed.
- give the majority element itself...
*/
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int majority1(vector<int> &arr)
{
    // brute force approach
    // complexity: O(n^2)
    int n = arr.size();
    int check = n / 2;
    int freq;
    for (int i = 0; i < n; i++)
    {
        freq = 1;
        for (int j = i + 1; j < n; j++)
        {
            if (arr[i] == arr[j])
                freq++;
        }
        if (freq > check)
            return arr[i]; // if want to know the majority element
                           //  return i; // if want to know the index of the majority element
    }
    return -1; // no majority element
}

int majority2(vector<int> &arr)
{
    // better approach -- O(nlogn)
    // 1. sorting
    // 2. the checking frequency
    int n = arr.size();
    int check = n / 2;
    int freq = 1;
    int res = arr[0];
    sort(arr.begin(), arr.end());
    for (int i = 1; i < n; i++)
    {
        if (arr[i] == res)
        {
            freq++;
        }
        else
        {
            freq = 1;
            res = arr[i];
        }
        if (freq > check)
        {
            return res;
        }
    }
    return -1;
}

int majority3(vector<int> &arr)
{
    // MOORE'S VOTING ALGORITHM
    // optimized approach
    // complexity: O(n)
    int n = arr.size();
    int freq = 0;
    int res = arr[0];
    // first pass: finds the majority element..
    for (int i = 0; i < n; i++)
    {
        if (freq == 0)
            res = arr[i];
        else if (res == arr[i])
            freq++;
        else
            freq--;
    }

    // 2nd pass : checks whether the element found is the actual majority element..
    int check = n / 2;
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        if (res == arr[i])
            count++;
    }
    if (count > check)
    {
        return res;
    }
    return -1; // no majority element exist
}
int main()
{
    // vector<int> arr = {1, 1, 2, 2, 2, 1, 2, 1, 2, 1, 2, 1, 2};
    vector<int> arr = {1, 2, 2, 5, 5, 5, 2, 3, 6, 6, 6, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 6, 6, 6, 6, 6, 4};
    cout << arr.size() << endl;
    cout << "Majority Element is: " << majority3(arr);
    return 0;
}