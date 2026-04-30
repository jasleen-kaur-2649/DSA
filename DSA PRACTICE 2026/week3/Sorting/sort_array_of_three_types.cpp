// array of three types refer to the array whose elements can be divided into three parts
// based on some conditions. eg.:
// array of 0s,1s and 2s.
// three way partition around a given pivot
// partition around a given range
#include <iostream>
#include <vector>
using namespace std;
void dutch(vector<int> &nums)
{
    // the one that i learned earlier
    int n = nums.size();
    int i = 0;
    int j = n - 1;
    int ptr = i;
    while (ptr <= j)
    {
        if (nums[ptr] == 2) // must be thrown to right
        {
            if (nums[j] != 2)
                swap(nums[j], nums[ptr]);
            j--;
            continue; // now we don't know the element that has been brought from right.. so need to be processed again.
        }
        if (nums[ptr] == 0)
        {
            if (i != ptr)
                swap(nums[i], nums[ptr]);
            i++;
        }
        ptr++;
    }
    for (int num : nums)
        cout << num << " ";
    cout << endl;
}
void fun1(vector<int> &nums)
{
    // sort 0s,1s, and 2s
    // so the idea is we maintain 4 regions.
    int i = 0;               // region 1 : holds the 0s (from 0 to i)
    int mid = 0;             // region 2 : holds the 1s (from (i+1) to mid)
    int j = nums.size() - 1; // region 3 : the elements which are yet to be processed (from (mid+1) to j)
    // region 4 : holds the 2s (from (j+1) to nums.size() -1)
    while (mid <= j)
    {
        if (nums[mid] < 1) // found a 0
        {
            swap(nums[mid], nums[i]);
            i++; // increase the window for 0
            mid++;
        }
        else if (nums[mid] > 1) // found a 2
        {
            swap(nums[mid], nums[j]);
            j--; // increase the window for 2
        }
        else
            mid++; // increase the window for 1
    }
    for (int num : nums)
        cout << num << " ";
    cout << endl;
}
int main()
{
    vector<int> nums = {0, 0, 1, 1, 2, 2, 1, 1, 0, 0, 0, 1, 0, 1, 0, 1, 2, 2, 0, 1};
    fun1(nums);
    return 0;
}