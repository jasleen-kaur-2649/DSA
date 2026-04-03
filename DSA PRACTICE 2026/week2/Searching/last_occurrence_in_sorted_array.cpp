#include <iostream>
#include <vector>
using namespace std;
int fun1(vector<int> &arr, int n, int key)
{
    // using linear srch
    for (int i = n - 1; i >= 0; i--)
        if (arr[i] == key)
            return i;
    return -1;
}
int fun2(vector<int> &arr, int n, int key)
{
    // using binary srch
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
            if (mid == (n - 1) || arr[mid] != arr[mid + 1])
                return mid;
            else
                start = mid + 1;
        }
    }
    return -1;
}
int fun3(vector<int> &arr, int start, int end, int key, int n)
{
    // using recursion
    if (start > end)
        return -1;
    int mid = (start + end) / 2;
    if (arr[mid] > key)
    {
        return fun3(arr, 0, mid - 1, key, n);
    }
    else if (arr[mid] < key)
    {
        return fun3(arr, mid + 1, end, key, n);
    }
    else
    {
        if (mid == (n - 1) || arr[mid] != arr[mid + 1]) // n-1 means if arr[mid] is the last element
                                                        // so no need to check 2nd condition
            return mid;
        else
            return fun3(arr, mid + 1, end, key, n);
    }
}
int main()
{
    vector<int> arr = {1, 2, 2, 2, 3, 4, 5, 5, 5, 6, 7, 7, 7, 8, 8};
    int n = arr.size();
    int key = 8;
    cout << fun1(arr, n, key) << endl;
    cout << fun2(arr, n, key) << endl;
    cout << fun3(arr, 0, n - 1, key, n) << endl;
    return 0;
}