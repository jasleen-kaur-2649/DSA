#include <iostream>
#include <vector>
using namespace std;
int fun1(vector<int> &arr, int n, int key)
{
    // naive:linear srch
    int count = 0;
    for (int num : arr)
        if (num == key)
            count++;
    return count;
}
int firstOcc(vector<int> &arr, int n, int key)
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
int lastOcc(vector<int> &arr, int n, int key)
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
            if (mid == (n - 1) || arr[mid] != arr[mid + 1])
                return mid;
            else
                start = mid + 1;
        }
    }
    return -1;
}
int fun2(vector<int> &arr, int n, int key)
{
    // int count = lastOcc(arr, n, key) - firstOcc(arr, n, key);
    // return (count > 0) ? (count + 1) : 0;/
    // this is not optimal as, we're computing the lastOcc() even when we found firstOcc() as -1
    // as it means the element is not present so simply return 0;

    // so the optimal approach will be like..
    int f = firstOcc(arr, n, key);
    if (f == -1)
        return 0; // element not found
    else
        return lastOcc(arr, n, key) - f + 1;
}

int main()
{
    vector<int> arr = {1, 1, 2, 2, 3, 3, 3, 4, 5, 5, 6, 6, 7, 7, 8, 9, 9, 10};
    int n = arr.size();
    int key = 1;
    cout << fun1(arr, n, key) << endl;
    cout << fun2(arr, n, key) << endl;
    return 0;
}