// the task is to return the first occurence of the given element in the arr
// the arr is sorted and may have duplicate elements
#include <iostream>
#include <vector>
using namespace std;

int fun1(vector<int> &arr, int n, int key)
{
    // naive: use linear search
    // complexity: O(n)
    for (int i = 0; i < n; i++)
        if (arr[i] == key)
            return i;
    return -1;
}
int fun2(vector<int> &arr, int n, int key)
{
    // using binary search
    int start = 0;
    int end = n - 1;
    int mid;
    int idx = INT_MAX;
    while (start <= end)
    {
        mid = (start + end) / 2;
        if (arr[mid] == key)
        {
            if (mid < idx)
                idx = mid;
            end = mid - 1; // the first occurrence will always be towards left
        }
        else if (arr[mid] > key)
        {
            end = mid - 1;
        }
        else
        {
            start = mid + 1;
        }
    }
    return (idx != INT_MAX) ? idx : -1;
}
// more cleaner version of the above binary approach
int fun3(vector<int> &arr, int n, int key)
{
    int start = 0;
    int end = n - 1;
    int mid;
    while (start <= end)
    {
        mid = (start + end) / 2;
        if (arr[mid] > key)
        {
            end = mid - 1;
        }
        else if (arr[mid] < key)
        {
            start = mid + 1;
        }
        else
        {
            if (mid == 0 || arr[mid] != arr[mid - 1]) // this is the first occurrence
                                                      // mid==0 means this is the first idx so no need to check for mid-1..
                return mid;
            else // the is not the first occurrence
                end = mid - 1;
        }
    }
    return -1;
}
int fun4(vector<int> &arr, int start, int end, int key, int n)
{
    // using recursion
    if (start > end)
        return -1;
    int mid = (start + end) / 2;
    if (arr[mid] > key)
    {
        return fun4(arr, 0, mid - 1, key, n);
    }
    else if (arr[mid] < key)
    {
        return fun4(arr, mid + 1, end, key, n);
    }
    else
    {
        if (mid == 0 || arr[mid] != arr[mid - 1]) // n-1 means if arr[mid] is the last element
            return mid;
        else
            return fun4(arr, start, mid - 1, key, n);
    }
}
int main()
{
    vector<int> arr = {1, 1, 1, 2, 2, 3, 3, 4, 5, 5, 6, 6, 6, 6, 7};
    int n = arr.size();
    int key = 1;
    cout << fun1(arr, n, key) << endl;
    cout << fun2(arr, n, key) << endl;
    cout << fun3(arr, n, key) << endl;
    cout << fun4(arr, 0, n - 1, key, n) << endl;
    return 0;
}