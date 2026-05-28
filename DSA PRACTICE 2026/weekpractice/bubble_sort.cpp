#include <iostream>
#include <vector>
using namespace std;
void bubbleSort(vector<int> &nums)
{
    int n = nums.size();
    for (int i = 0; i < n - 1; i++)
    {
        bool flag = false;
        for (int j = i + 1; j < n - i; j++)
        {
            if (nums[j] < nums[i])
            {
                flag=true;
                swap(nums[j], nums[i]);
            }
        }
        if(!flag) break; //means if no swap occured in a pass means the array has been sorted
    }
    for (int num : nums)
        cout << num << " ";
}
int main()
{
    vector<int> nums = {78, 86, 28, 928, 87, 987, 20};
    bubbleSort(nums);
    return 0;
}