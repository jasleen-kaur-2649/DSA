// implementation of quick sort using lemuto partition
// recap of lomuto: it basically gives us the correct position of last element (where it should be when the array is sorted)
// such that all the element to the left are smaller or equal to pivot
// and all that are on right are greater than the pivot
#include <iostream>
#include <vector>
using namespace std;
int lomuto(vector<int> &nums, int low, int high)
{
    int pivot = nums[high];
    int i = low - 1;
    for (int j = low; j < high; j++)
    {
        if (nums[j] < pivot)
        {
            i++;
            if (i != j)
                swap(nums[i], nums[j]);
        }
    }
    i++;
    if (i != high)
        swap(nums[i], nums[high]);
    return i;
}
void quickSort(vector<int> &nums, int low, int high)
{
    if (low < high)
    {
        int i = lomuto(nums, low, high); // most important.. it tells that element at index i is at its correct position
        quickSort(nums, low, i - 1); // so, we recursively call quickSort for the left half 
        quickSort(nums, i + 1, high); // recursively call quickSort for the right half;
    }
}
int main()
{
    vector<int> nums = {45, 78, 2, 98, 70, 12, 15, 72};
    // lomuto(nums, 0, nums.size() - 1);
    quickSort(nums, 0, nums.size() - 1);
    for (int num : nums)
        cout << num << " ";
    return 0;
}