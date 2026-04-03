#include <iostream>
#include <vector>
using namespace std;
int fun1(vector<int> &arr, int n)
{
    // naive using linear search
    if (n == 1)
        return arr[0];
    if (arr[0] > arr[1])
        return arr[0];
    if (arr[n - 1] > arr[n - 2])
        return arr[n - 1];
    for (int i = 1; i < n - 1; i++)
        if (arr[i - 1] <= arr[i] && arr[i] >= arr[i + 1])
            return arr[i];
    return -1;
}
int fun2(vector<int> &arr, int n)
{
    int left = 0;
    int right = n - 1;
    while (left <= right)
    {
        int mid = (left + right) / 2;
        if ((mid == 0 || arr[mid] >= arr[mid - 1]) && (mid == n - 1 || arr[mid] > arr[mid + 1]))
            return arr[mid];
        // which side to go?
        if (arr[mid - 1] >= arr[mid]) // element on left of mid is either greater or equals to arr[mid]
            right = mid - 1;          // peak element is on the left
        else
            left = mid + 1;
    }
    return -1; // theoretically we'll never reach this because, atleast one peak is always present
}
int main()
{
    // vector<int> arr = {1, 2, 3, 4, 5, 6, 7};
    // vector<int> arr = {2, 3, 2, 4, 3, 2, 4, 2, 6, 4, 7, 5, 6, 2, 4, 5, 3, 4, 3, 2};
    // vector<int> arr = {9, 8, 7, 6, 5, 4, 3, 2, 1, 0};
    vector<int> arr = {34, 66, 368, 2675, 3673, 3537, 3736, 273, 2672, 2637, 2637};
    int n = arr.size();
    cout << "Peak element is : " << fun1(arr, n) << endl;
    cout << "Peak element is : " << fun2(arr, n) << endl;
    return 0;
}