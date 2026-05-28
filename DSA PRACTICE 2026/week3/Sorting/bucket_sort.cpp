#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void insertionSort(vector<int> &nums)
{
    int n = nums.size();
    for (int i = 1; i < n; i++)
    {
        int key = nums[i];
        int j = i - 1;
        while (j >= 0 && key < nums[j])
        {
            nums[j + 1] = nums[j];
            j--;
        }
        nums[j + 1] = key;
    }
}
void fun1(vector<int> &nums, int slots)
{
    int n = nums.size();
    vector<vector<int>> buckets(slots);
    int max_el = *max_element(nums.begin(), nums.end()) + 1;
    for (int i = 0; i < n; i++) // this is to fill the buckets
    {
        // traverse each element of nums and place them into their
        // corresponding slots(based on the range to which they belong)
        int slot_no = int(slots * nums[i]) / max_el;
        buckets[slot_no].push_back(nums[i]);
    }
    for (int i = 0; i < slots; i++) // sort the individual buckets
    {
        // will be using insertion sort here as it works well with small sized arrays
        // we can use others algos too
        insertionSort(buckets[i]);
    }
    int p = 0;
    for (auto bucket : buckets)
    {
        for (int el : bucket)
        {
            nums[p++] = el;
            cout << el << " ";
        }
    }
}
int main()
{
    vector<int> nums = {20, 80, 10, 85, 75, 99, 18};
    int slots = 4;
    // vector<int> nums = {0, 0, 0, 0};
    // int slots = 2;
    fun1(nums, slots);
    return 0;
}