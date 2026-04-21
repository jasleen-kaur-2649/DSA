// the task is to return the minimum difference in the array
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int naive(vector<int> &nums)
{
    int n = nums.size();
    int minDiff = INT_MAX;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < i; j++)
            minDiff = min(minDiff, abs(nums[i] - nums[j]));
    return minDiff;
}
int fun1(vector<int> &nums)
{
    // this is the efficient one
    int n = nums.size();
    sort(nums.begin(), nums.end());
    int minDiff = INT_MAX;
    for (int i = 1; i < n; i++)
        minDiff = min(minDiff, nums[i] - nums[i - 1]);
    return minDiff;
}
int main()
{
    vector<int> nums = {3, 4, 5, 5, -3, -4, 1, 26};
    cout << naive(nums);
    // cout << fun1(nums);
    return 0;
}