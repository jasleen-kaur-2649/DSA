#include <iostream>
#include <vector>
using namespace std;
void merge(vector<int> &nums,const int low, const int mid, const int high)
{
    // int l = mid - low + 1; //size of left
    // int r = high - mid; //size of right
    int n = high - low + 1;
    vector<int> temp(n);
    int i = low, j = mid + 1, k = 0;
    while (i <= mid && j <= high)
    {
        if (nums[i] < nums[j])
            temp[k] = nums[i++];
        else
            temp[k] = nums[j++];
        k++;
    }
    while (i <= mid)
        temp[k++] = nums[i++];
    while (j <= high)
        temp[k++] = nums[j++];
    for (int p = high; p >= low; p--)
        nums[p] = temp[--k];
}
void mergeSort(vector<int> &nums, int low, int high)
{
    if (low < high)
    {
        int mid = (low + high) / 2;
        mergeSort(nums, low, mid);
        mergeSort(nums, mid + 1, high);
        merge(nums, low, mid, high);
    }
}
int main()
{
    vector<int> nums = {38, 27, 43, 3, 9, 82, 10};
    // vector<int> nums = {4, 8, 2, 1, 9};
    int left = 0;
    int high = nums.size() - 1;
    mergeSort(nums, left, high);
    for (int num : nums)
        cout << num << " ";
    return 0;
}
