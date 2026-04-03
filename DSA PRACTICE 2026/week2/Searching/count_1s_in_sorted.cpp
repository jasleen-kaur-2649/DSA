// given is a binary array(sorted)
// ur task is to find the no. of occurrences of 1
// as the arrays is sorted we may only need to find the first occurence of 1, and if we find
// an occurrence than we only need to return..(n-f)

// the naive approach is find the first occurence of key using linear srch and then do n - i(first occurrence)
#include <iostream>
#include <vector>
using namespace std;
int firstOcc(vector<bool> &arr, int n, int key)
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
            if ((mid == 0) || arr[mid] != arr[mid - 1])
                return mid;
            else
                end = mid - 1;
        }
    }
    return -1;
}

int fun1(vector<bool> &arr, int n, int key)
{
    // less optimal as were using firstOcc() and there's no need to check for the condition where
    // key is greater than 1 as 1 is the largest element in boolean array
    int f = firstOcc(arr, n, key);
    if (f < 0)
        return 0;
    else
        return n - f;
}
int fun2(vector<bool> &arr, int n, int key)
{
    // this function returns the no. of occurrences of 1
    int start = 0;
    int end = n - 1;
    int mid;
    while (start <= end)
    {
        mid = (start + end) / 2;
        if (arr[mid] != 1)
        { // mid is not pointing to 1
            start = mid + 1;
        }
        else
        {                                      // mid is pointing to 1
            if (mid == 0 || arr[mid - 1] != 1) // mid is either pointing to the 0th index or the first occurence of 1
                return n - mid;                // this returns the no of occurrences of 1
            end = mid - 1;
        }
        // no need to check for the case where arr[mid]>1 as in bool array 1 is the largest element
    }
    return 0;
}
int main()
{
    // vector<bool> arr = {0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1};
    // vector<bool> arr = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
    vector<bool> arr = {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1};
    int n = arr.size();
    int key = 1;
    cout << fun1(arr, n, key) << endl;
    cout << fun2(arr, n, key) << endl;
    return 0;
}
