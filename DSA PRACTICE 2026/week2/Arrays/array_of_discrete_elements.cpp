#include <iostream>
#include <vector>
using namespace std;
vector<int> res;
vector<int> get_discrete_el(vector<int> arr)
{
    // program to find the distinct elements from the arr
    // Time complexity: O(n)
    // Space complexity: O(n)
    int sz = arr.size();
    if (sz <= 1)
        return arr;
    vector<int> res;
    int res_idx = 0;
    res.push_back(arr[res_idx]);
    for (int i = 1; i < sz; i++)
    {
        if (arr[i] != res[res_idx])
        {
            res.push_back(arr[i]);
            res_idx++;
        }
    }
    return res;
}
int get_size(vector<int> arr)
{
    // this fxn finds the count of distinct elements from the array..space complexity:O(1)
    int sz = arr.size();
    if (sz <= 1)
        return sz;
    
    int count = 1;
    int idx = 0;
    // res.push_back(arr[idx]);
    for (int i = 1; i < sz; i++)
    {
        if (arr[i] != arr[idx])
        {
            idx = i;
            // res.push_back(arr[idx]);
            count++;
        }
    }
    return count;
}
int fun(vector<int> &arr){
    int res = 1;
    for(int i=1;i<arr.size();i++){
        if(arr[i]!=arr[res-1]){
            arr[res] = arr[i];
            res++;
        }
    }
    return res;
}
int main()
{
    vector<int> arr = {1, 2, 2, 3, 4, 5, 5, 5, 6, 7, 7, 8};
    // vector<int> arr = {};
    // vector<int> arr = {1, 1, 1, 1, 2, 2, 2, 2, 2, 3, 3};
    // vector<int> res = get_discrete_el(arr);

    cout << "No of distinct elements are: " << fun(arr) << endl;
    // cout << "No of distinct elements are: " << get_size(arr) << endl;
    for (auto i : arr)
    {
        cout << i << " ";
    }
    return 0;
}
/*

*/