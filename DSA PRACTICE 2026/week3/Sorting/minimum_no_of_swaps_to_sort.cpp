// the question is to return the minimum number of swaps needed to sort the array
// In this question i'll be using cycle sort to swap
#include <iostream>
#include <vector>
using namespace std;
void fun1(vector<int> &nums)
{
    // cycle sort without duplicates
    int n = nums.size();
    for (int start = 0; start < n - 1; start++)
    {
        int item = nums[start];
        int end = start;
        for (int i = start + 1; i < n; i++)
            if (nums[i] < item)
                end++;
        swap(item, nums[end]);
        while (start != end)
        {
            end = start;
            for (int i = start + 1; i < n; i++)
                if (nums[i] < item)
                    end++;
            swap(item, nums[end]);
        }
    }
    for (auto num : nums)
    {
        cout << num << " ";
    }
}
void fun2(vector<int> &nums)
{
    int n = nums.size();
    for (int start = 0; start < n - 1; start++) // n-1 because after setting the n-1 elements the last element will be at its correct position
    {
        int end = start;
        int item = nums[start];
        for (int j = start + 1; j < n; j++)
            if (nums[j] < item)
                end++;
        if (start == end)
            continue;             // item already at its correct position
        while (nums[end] == item) // it means if we find a value(nums[end]) same as that of item we will place the item after that value..
        {
            end++; // we increase the end pointer so we don't swap the same elements
        }
        swap(item, nums[end]);
        while (start != end)
        {
            end = start;
            for (int i = start + 1; i < n; i++)
                if (nums[i] < item)
                    end++;
            while (item == nums[end])
                end++;
            swap(nums[end], item);
        }
    }
    for (int num : nums)
        cout << num << " ";
}
void fun3(vector<int> &nums)
{
    // the actual function to calculate the minimum swaps needed..
    int n = nums.size();
    int _count = 0;
    for (int start = 0; start < n - 1; start++)
    {
        int end = start;
        int item = nums[start];
        for (int i = start + 1; i < n; i++)
            if (nums[i] < item)
                end++;
        if (start == end)
            continue;
        while (item == nums[end])
            end++;
        swap(item, nums[end]);
        _count++;
        while (start != end)
        {
            end = start;
            for (int i = start + 1; i < n; i++)
                if (nums[i] < item)
                    end++;
            while (item == nums[end])
                end++;
            swap(item, nums[end]);
            _count++;
        }
    }
    for (int num : nums)
        cout << num << " ";
    cout << "\nTotal swaps: " << _count;
}
int main()
{
    // vector<int> nums = {20, 40, 50, 10, 30};
    // vector<int> nums = {40,30,20,30,10}; // passed
    // vector<int> nums = {30,19,20,19,20,10,30}; //passed
    // vector<int> nums = {30, 30, 20, 10, 10, 20}; // not passed
    vector<int> nums = {30, 30, 20, 10, 10, 20, 40, 20, 10, 30, 5, 2, 1, 9, 30, 45}; // not passed
    fun3(nums);
    return 0;
}