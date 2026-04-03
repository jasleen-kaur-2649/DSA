#include <iostream>
#include <vector>
using namespace std;
int bs(vector<int> &arr, int start, int end, int key)
{
    int mid;
    while (start <= end)
    {
        mid = (start + end) / 2;
        if (arr[mid] == key)
            return mid;
        else if (arr[mid] > key)
            end = mid - 1;
        else
            start = mid + 1;
    }
    return -1;
}

int fun1(vector<int> &arr, int key)
{
    // works in O(n) as there can be the case that the while loop runs for (n-1) times
    // so not efficient approach
    int n = arr.size();
    int l = 0;
    int r = n - 1;
    while (arr[l] > arr[r] && l < r)
    {
        l++;
    }
    if (l == 0) // array is already sorted
        return bs(arr, l, r, key);
    // here l!=0 means it is now pointing to the smallest element
    if (arr[r] < key) // look in the first half
        return bs(arr, 0, l - 1, key);
    else
        return bs(arr, l, r, key);
}
int fun2(vector<int> &arr, int key)
{
    // optimal approach..used binary search
    int start = 0;
    int end = arr.size() - 1;
    while (start <= end)
    {

        int mid = (start + end) / 2;

        if (arr[mid] == key)
            return mid;
        if (arr[start] <= arr[mid])
        {                                            // left part is sorted
            if (arr[start] <= key && key < arr[mid]) //(arr[start]<=key<arr[mid])
                end = mid - 1;                       // key belongs to the left part
            else
                start = mid + 1; // key belongs to the right part
        }
        else
        {                                          // right part is sorted
            if (arr[mid] < key && key <= arr[end]) // arr[mid]<key<=arr[end]
                start = mid + 1;                   // key belongs to the left part
            else
                end = mid - 1; // key belongs to the right part
        }
    }
    return -1; // key not present
}
int main()
{
    vector<int> arr = {4, 5, 6, 7, 8, 9, 1, 2, 3};
    // vector<int> arr = {1, 2, 2, 3, 4, 4, 5, 5, 6, 7};
    // vector<int> arr = {7, 8, 9, 1, 2, 3, 4, 5, 6};
    int key = 6;
    cout << fun1(arr, key) << endl;
    cout << fun2(arr, key) << endl;
    return 0;
}