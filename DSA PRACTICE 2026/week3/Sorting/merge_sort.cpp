#include <iostream>
#include <vector>
using namespace std;
void merge(vector<int> &nums, int start, int mid, int end)
{
    int n1 = mid - start + 1;
    int n2 = end - mid;
    int left[n1], right[n2];
    for (int i = 0; i < n1; i++)
        left[i] = nums[start + i];
    for (int i = 0; i < n2; i++)
        right[i] = nums[mid + i + 1];
    int i = 0, j = 0, k = start;
    while (i < n1 && j < n2)
    {
        if (left[i] <= right[j])
            nums[k++] = left[i++];
        else
            nums[k++] = right[j++];
    }
    while (i < n1)
        nums[k++] = left[i++];
    while (j < n2)
        nums[k++] = right[j++];
}
void mergeSort(vector<int> &nums, int start, int end)
{
    if (start < end)
    {
        int mid = start + (end - start) / 2;
        mergeSort(nums, start, mid);
        mergeSort(nums, mid + 1, end);
        merge(nums, start, mid, end);
    }
}

int main()
{
    vector<int> arr = {2, 4, 5, 3, 9, 0, 1, 5, 2, -5};
    int n = arr.size() - 1;
    mergeSort(arr, 0, n);
    for (int num : arr)
        cout << num << " ";
    return 0;
}