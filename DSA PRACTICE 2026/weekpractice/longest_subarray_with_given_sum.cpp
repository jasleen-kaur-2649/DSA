#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;
void fun1(vector<int> &nums, int targetSum)
{
    int n = nums.size();
    unordered_map<int, int> map;
    map[0] = -1;
    int start = -1;
    int end = -1;
    int maxLen = 0;
    int preSum = 0;
    for (int i = 0; i < n; i++)
    {
        preSum += nums[i];
        auto it = map.find(preSum - targetSum);
        if (it != map.end())
        {
            int len = i - it->second;
            if (maxLen < len)
            {
                start = it->second + 1;
                end = i;
                maxLen = len;
            }
        }
        else
            map.insert({preSum, i});
    }
    cout << "Max Lenth : " << maxLen << " : " << start << "," << end << endl;
}
int main()
{
    vector<int> n = {3, 2, 1, 4, 5, 8, 7, 0};
    int sum = 15;
    // vector<int> n = {5, 1, 2, 3, 6, 5, 2};
    // int sum = 18;
    fun1(n, sum);
    return 0;
}