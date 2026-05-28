#include <iostream>
#include <vector>
using namespace std;
void fun1(vector<int> &nums)
{
    int n = nums.size();
    for (int i = 0; i < n - 1; i++)
    {
        int min_idx = i;
        for (int j = i + 1; j < n; j++)
        {
            if (nums[j] < nums[min_idx])
                min_idx = j;
        }
        swap(nums[i], nums[min_idx]);
    }
    for (int num : nums)
        cout << num << " ";
}
int main()
{
    vector<int> nums = {3, 8, 1, 0, 8, 5};
    fun1(nums);
    return 0;
}