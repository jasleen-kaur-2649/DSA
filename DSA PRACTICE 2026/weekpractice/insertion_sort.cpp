#include <iostream>
#include <vector>
using namespace std;
void fun1(vector<int> &nums)
{
    int n = nums.size();
    for(int i = 1; i<n;i++){
        int key = nums[i];
        int j = i-1;
        while(j>=0 && key<nums[j]){
            nums[j+1] = nums[j];
            j--;
        }
        nums[j+1] = key;
    }
    for (int num : nums)
        cout << num << " ";
}
int main()
{
    // vector<int> nums = {10,5,8,20,2,18};
    vector<int> nums = {2, 4, 3, 6, 8, 9, 2, 1};
    fun1(nums);
    return 0;
}