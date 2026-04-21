// implementation of quickSort using hoare's partition method
// hoare's partition is 3 times faster than the lomuto's partition
// like lomuto, hoare's partition is unstable
// like lomuto, hoare doesn't guarantee that the first element is at its correct position but
// guarantees that the index returned by it divides the array into 2 parts such that first
// part has all elements equal or less than that of right part
#include <iostream>
#include <vector>
using namespace std;
int hoare(vector<int> &nums, int low, int high)
{
    int pivot = nums[low];
    int i = low - 1;
    int j = high + 1;
    while (true)
    {
        do
        {
            i++;
        } while (nums[i] < pivot); // continue incrementing i until pivot < nums[i]
        do
        {
            j--;
        } while (nums[j] > pivot); // continue decrementing j until pivot > nums[j]

        if (i >= j)
            return j;
        swap(nums[i], nums[j]);
    }
}
void quickSort(vector<int> &nums, int low, int high)
{
    if (low < high)
    {
        int j = hoare(nums, low, high); // partition the array
        quickSort(nums, low, j);        // difference from lomuto : there we passed (i-1) as argument as element at i is already at its correct position
        // but here j because hoare only partition the array such that elements in left partition <= that in right partition
        quickSort(nums, j + 1, high);
    }
}
int main()
{
    vector<int> nums = {34, 76, 23, 12, 32, 1, 6, 43, 22, 12, 0, 9, 34, 78, 89, 78};
    quickSort(nums, 0, nums.size() - 1);
    for (int num : nums)
        cout << num << " ";
    return 0;
}