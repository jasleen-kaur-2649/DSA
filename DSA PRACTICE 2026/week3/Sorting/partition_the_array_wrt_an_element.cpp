// the task is to the partition the array with respect to element k at index i
// in such a way that all the elements on the left of it are either less than or equal to k and
// and all the the elements on right are strictly greater than k..
#include <iostream>
#include <vector>
using namespace std;
void fun1(vector<int> &nums, int i)
{
    // naive 1
    int k = nums[i];
    vector<int> left;
    vector<int> right;
    for (int num : nums)
    {
        if (num <= k)
            left.push_back(num);
        else
            right.push_back(num);
    }
    k = 0;
    for (int num : left)
        nums[k++] = num;
    for (int num : right)
        nums[k++] = num;
    for (int num : nums)
        cout << num << " ";
}
void fun2(vector<int> &nums, int i, int low, int high)
{
    // naive 2
    vector<int> temp(high - low + 1);
    int p = -1;
    for (int k = low; k <= high; k++)
        if (nums[k] <= nums[i])
            temp[++p] = nums[k];
    for (int k = low; k <= high; k++)
        if (nums[k] > nums[i])
            temp[++p] = nums[k];
    for (int k = high; k >= low; k--)
        nums[k] = temp[p--];
    for (int num : nums)
        cout << num << " ";
}
void fun3(vector<int> &nums, int low, int high)
{
    // less optimal
    // lomuto partition
    // we always take the last element as the pivot so no need to pass it as pivot..
    int pivot = nums[high];
    int i = low - 1;                 // elements before i are less than pivot
    for (int j = low; j < high; j++) // we don't include high because high points the pivot
    {
        if (nums[j] < pivot)
        {
            i++;
            swap(nums[i], nums[j]);
        }
    }
    // for (int j = high - 1; j > i; j--)
    // nums[j + 1] = nums[j]; // this is redundant as we know only last element is
    // left that needs to be there in the window(i)
    // as the order is not our primary concern
    swap(nums[high], nums[i + 1]); // we are simply swapping the element at index (i+1) with the last element(pivot)
    for (int num : nums)
        cout << num << " ";
}
void fun4(vector<int> &nums, int low, int high)
{
    // lomuto partition .. optimised version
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
    // now i points to the index where the last element will reside at after rearranging the array..
    for (int num : nums)
        cout << num << " ";
}
int main()
{
    // vector<int> nums = {3, 8, 6, 12, 10, 7};
    // vector<int> nums = {10, 80, 30, 90, 40, 50, 70};
    vector<int> nums = {70, 60, 80, 40, 30}; // case when pivot itsef is the smallest element
    // vector<int> nums = {30, 29, 30, 18, 40, 29, 80}; // case when pivot itself is the largest element
    // fun1(nums, 5);
    // fun2(nums, 5, 0, 5);
    // fun3(nums, 0, nums.size() - 1);
    fun4(nums, 0, nums.size() - 1);
    return 0;
}