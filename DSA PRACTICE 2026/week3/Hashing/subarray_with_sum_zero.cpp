#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;
pair<int, int> fun1(vector<int> &nums)
{
    int n = nums.size();
    int start = 0;
    int end = 0;
    for (int i = 0; i < n; i++)
    {
        int sum = 0;
        for (int j = i; j < n; j++)
        {
            sum += nums[j];
            if (sum == 0)
            {
                start = i;
                end = j;
                return {i, j};
            }
        }
    }
    return {-1, -1};
}

void print(vector<int> &nums)
{
    pair<int, int> p = fun1(nums);
    int i = p.first;
    int j = p.second;
    cout << "The given subarray is : ";
    if (i == -1)
    {
        cout << nums[i] << endl;
        return;
    }
    for (int s = i; s <= j; s++)
        cout << nums[s] << " ";
}

bool fun2(vector<int> &nums)
{
    int n = nums.size();
    // vector<int>prefixSum(n);
    unordered_set<int> set;
    // prefixSum[0] = nums[0];
    // set.insert(nums[0]);
    int prefixSum = 0;
    for (int i = 0; i < n; i++)
    {
        // prefixSum[i] += prefixSum[i-1];
        prefixSum += nums[i];
        if ((set.count(prefixSum)) || prefixSum == 0)
            return true;
        set.insert(prefixSum);
    }
    return false;
}
int main()
{
    vector<int> nums = {0, 9, 8, 3, 7, -4, 2};
    // vector<int> nums = {-3, 4, -3, -1, 1};
    // print(nums);
    cout << boolalpha << fun2(nums);
    return 0;
}