#include <iostream>
#include <vector>
using namespace std;
int binarySearch(vector<int> arr, int start, int end, int element)
{
    if (start >= end)
        return -1;
    int mid = (start + end) / 2;
    if (element == arr[mid])
    {
        return mid;
    }
    else if (element < arr[mid])
    {
        return binarySearch(arr, start, mid - 1, element);
    }
    else
    {
        return binarySearch(arr, mid + 1, end, element);
    }
}
int main()
{
    vector<int> arr = {1, 2, 3, 4, 5, 6, 7, 8};
    int start = 0;
    int end = arr.size() - 1;
    int element = 6;
    int index = binarySearch(arr, start, end, element);
    if (index != -1)
        cout << "Element (" << element << ") you wanted to find is at " << index << " as value of arr[" << index << "] is " << arr[index];
    else
        cout << "\nelement(" << element << ") not present in the array..";
    return 0;
}