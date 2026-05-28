#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
void countingSort(vector<int> &nums, int left, int right)
{
    int n = nums.size();
    int k = right - left + 1;
    vector<int> count(k, 0);
    vector<int> temp(n, 0);
    for (int i = 0; i < n; i++)
    {
        count[nums[i] - left]++;
    }
    for (int i = 1; i < k; i++)
    {
        count[i] += count[i - 1];
    }
    for (int i = n - 1; i >= 0; i--)
    {
        temp[--count[nums[i] - left]] = nums[i];
    }
    for (int num : temp)
        cout << num << " ";
}

void fun2(vector<int> &nums, int n, int p)
{
    // n : size of nums
    // p : tells the digit place
    // modified counting sort for radix sort
    vector<int> count(10, 0);
    vector<int> temp(n, 0);
    for (int i = 0; i < n; i++)
    { // traverse through all the elements of nums to find all the occurrences of digits at place p
        int digit = (nums[i] / p) % 10;
        count[digit]++;
    }
    for (int i = 1; i < 10; i++)
    {
        count[i] += count[i - 1];
    }
    for (int i = n - 1; i >= 0; i--)
    {
        int digit = (nums[i] / p) % 10;
        temp[--count[digit]] = nums[i];
    }
    nums = temp;
    // for (int i = 0; i < n; i++)
    // {
    //     nums[i] = temp[i];
    // }
}

void fun1(vector<int> &nums)
{
    // radix sort
    int n = nums.size();
    int max_el = *max_element(nums.begin(), nums.end());
    for (int i = 1; int(max_el / i) > 0; i *= 10)
    {
        fun2(nums, n, i);
    }
    for (int num : nums)
        cout << num << " ";
}

int main()
{
    // vector<int> nums = {3, 4, 2, 5, 0, -1};
    // int left = -2;
    // int right = 6;
    // countingSort(nums, left, right);
    vector<int> nums = {123, 621, 53, 201, 12, 146};
    fun1(nums);
    return 0;
}