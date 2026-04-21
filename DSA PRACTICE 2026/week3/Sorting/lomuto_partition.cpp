// standard lomuto partition assumes that pivot is the last element.
// In case if need to partition the array around index(p) of some other element..
// we'll just need to swap the element at index p with element at last index(high)..
// and perform the standard lomuto partition afterwards..
// lomuto partition is not a stable algorithm
#include <iostream>
#include <vector>
using namespace std;
void fun1(vector<int> &nums, int low, int high)
{
    int pivot = nums[high];
    int i = low - 1;
    for (int j = low; j < high; j++)
    {
        if (nums[j] < pivot)
        {
            i++;
            if (i != j)
                swap(nums[j], nums[i]);
        }
    }
    i++;
    if (i != high)
        swap(nums[i], nums[high]);

    for (int num : nums)
        cout << num << " ";
}
void fun2(vector<int> &nums, int low, int high, int pivot)
{
    swap(nums[high], nums[pivot]);
    pivot = nums[high];
    int i = low - 1;
    for (int j = low; j < high; j++)
    {
        if (nums[j] < pivot)
        {
            i++;
            if (i != j)
                swap(nums[j], nums[i]);
        }
    }
    i++;
    if (i != high) 
        swap(nums[i], nums[high]);

    for (int num : nums)
        cout << num << " ";
}
int main()
{
    vector<int> nums = {3, 8, 6, 12, 10, 7};
    // fun1(nums, 0, nums.size() - 1);
    cout << endl;
    fun2(nums, 0, nums.size() - 1, 3);
    return 0;
}