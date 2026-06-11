#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

void fun1(vector<int> nums, int targetSum)
{
    int n = nums.size();
    int start = -1, end = -1;
    int maxLen = -1;
    for (int i = 0; i < n; i++)
    {
        int sum = 0;

        for (int j = i; j < n; j++)
        {
            sum += nums[j];
            if (sum == targetSum && maxLen < j - i + 1)
            {
                start = i;
                end = j;
                maxLen = j - i + 1;
            }
        }
    }
    cout << "(" << start << "," << end << ") : " << maxLen << endl;
}
void fun2(vector<int> nums, int sum)
{
    int n = nums.size();
    unordered_map<int, int> map;
    int preSum = 0;
    int start = -1, end = -1;
    map[0] = -1; // to save ourselves from the corner cases when the sum start with index 0
    int maxLen = 0;
    for (int i = 0; i < n; i++)
    {
        preSum += nums[i];
        auto it = map.find(preSum - sum);
        if (it != map.end())
        {
            int len = i - it->second;
            if (len > maxLen)
            {
                start = it->second + 1;
                end = i;
                maxLen = len;
            }
        }
        else
        {
            map.insert({preSum, i});
        }
    }

    cout << "(" << start << "," << end << ") : " << maxLen << endl;
}
int main()
{
    vector<int> nums = {5, 8, -4, -4, 9, -2, 2};
    int sum = 0;
    // vector<int> nums = {3, 1, 0, 1, 8, 2, 3, 6};
    // int sum = 4;
    // vector<int> nums = {8,3,7};
    // int sum = 15;
    // vector<int> nums = {3, 1, 0, 1};
    // int sum = 4;
    fun1(nums, sum);
    fun2(nums, sum);
    return 0;
}