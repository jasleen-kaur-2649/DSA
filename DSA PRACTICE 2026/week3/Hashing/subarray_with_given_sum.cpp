#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;
void fun1(vector<int> &nums, int targetSum)
{
    int n = nums.size();
    for (int i = 0; i < n; i++)
    {
        int sum = 0;
        for (int j = i; j < n; j++)
        {
            sum += nums[j];
            if (sum == targetSum)
            {
                cout << "(" << i << " " << j << ")" << endl;
                return;
            }
        }
    }
    cout << "No such subarray exist" << endl;
}

void fun2(vector<int> nums, int sum)
{
    // efficient
    int n = nums.size();
    unordered_set<int> set;
    int prefixSum = 0;
    for (int i = 0; i < n; i++)
    {
        prefixSum += nums[i];
        if (set.count(prefixSum - sum) || prefixSum == sum)
        {
            cout << "True" << endl;
            return;
        }
        set.insert(prefixSum);
    }
    cout << "False" << endl;
}
int main()
{
    vector<int> nums = {5, 8, 6, 13, 3, -1};
    int sum = 22;
    fun1(nums, sum);
    fun2(nums, sum);
    return 0;
}