#include <iostream>
#include <vector>
using namespace std;
void lomuto(vector<int> &nums, int low, int high)
{
    int pivot = nums[high];          // pick last element as the pivot
    int i = low - 1;                 // currently the window i has no element
    for (int j = low; j < high; j++) // we are not including high as it has been choosen as the pivot
    {
        if (nums[j] < pivot) // if we encounter an element which is smaller than the pivot
        {
            i++; // increase the window size of i
            swap(nums[i], nums[j]);
        }
    }
    i++;
    swap(nums[high], nums[i]); // bring the pivot at its correct position

    for (int num : nums)
        cout << num << " ";
}
int main()
{
    // vector<int> nums = {10,30,80,90,70};
    // vector<int> nums = {1,2,3,4,7,8,9,10,5};
    // vector<int> nums = {30,40,20,50,80};
    vector<int> nums = {70,60,80,40,30};
    int low = 0;
    int high = nums.size() - 1;
    lomuto(nums, low, high);
    return 0;
}