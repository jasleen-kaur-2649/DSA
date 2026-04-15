// the task is to count the no. of inversions in an array(may or may not be sorted )
// by inversion we mean, a pair such that i<j and arr[i]>arr[j]
// in other words, return the no. of pairs such that greater element appears before the smaller one
#include <iostream>
#include <vector>
using namespace std;
void fun1(vector<int> &nums)
{
    // naive
    int n = nums.size();
    int count = 0;
    for (int i = 0; i < n-1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (nums[i] > nums[j])
            {
                cout << "(" << nums[i] << "," << nums[j] << ")" << " ";
                count++;
            }
        }
    }
    cout << "\ninversions : " << count;
}

int main()
{
    // vector<int> nums = {2, 4, 1, 3, 5};
    vector<int> nums = {5, 4, 3, 2, 1};
    fun1(nums);
    return 0;
}