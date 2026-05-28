#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int lomuto(vector<int> &arr, int low, int high)
{
    int p = arr[high]; // pick last ele as pivot
    int i = low - 1;
    for (int j = low; j < high; j++)
    {
        if (arr[j] < p)
        {                         // found a smaller ele
            i++;                  // increase the i's window
            swap(arr[j], arr[i]); // bring the ele into the i
        }
    }
    i++; // increase the i's window as now we need to bring the pivot to its correct position
    swap(arr[i], arr[high]);
    return i; // i : all the element to the left are smaller and to the right are greater or equal
}
void quickSort(vector<int> &nums, int low, int high)
{
    if (low < high)
    {
        int p = lomuto(nums, low, high);
        quickSort(nums, low, p - 1);
        // why (p-1) : because in lomuto we pick the last element and it has been already placed correctly
        quickSort(nums, p + 1, high);
        // why (p+1) : because p has already been kept on the right position so no need to consider again
    }
}
int main()
{
    vector<int> arr = {3, 4, 5, 6, 8, 2, 3, 5};
    sort(arr.begin(),arr.end());
    int low = 0;
    int high = arr.size() - 1;
    quickSort(arr, low, high);
    for (int num : arr)
        cout << num << " ";
    return 0;
}