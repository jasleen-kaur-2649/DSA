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
void bucketSort(vector<int> &nums, int slots = 5)
{
    int n = nums.size();
    int max_el = *max_element(nums.begin(), nums.end()) + 1;
    vector<vector<int>> buckets(slots);
    // to fill the buckets
    for (int i = 0; i < n; i++)
    {
        int range = (slots * nums[i]) / max_el;
        buckets[range].push_back(nums[i]);
    }
    // to sort the individual buckets
    for (int i = 0; i < slots; i++)
        insertionSort(buckets[i]);

    // to concatenate all the buckets
    int p = 0;
    for (auto bucket : buckets)
        for (int num : bucket)
            nums[p++] = num;

    for (int num : nums)
        cout << num << " ";
}
int main()
{
    vector<int> nums = {56, 76, 45, 66, 93, 71, 14, 33, 12, 9, 30, 82, 12, 8, 1, 5, 84, 99, 45, 76, 29, 30, 41, 92};
    bucketSort(nums);
    return 0;
}