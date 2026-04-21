// the task is to count the no. of inversions in an array(may or may not be sorted )
// by inversion we mean, a pair such that i<j and arr[i]>arr[j]
// in other words, return the no. of pairs such that greater element appears before the smaller one
// this can be optimied by using merge sort
#include <iostream>
#include <vector>
using namespace std;
void fun1(vector<int> &nums)
{
    // naive
    int n = nums.size();
    int count = 0;
    for (int i = 0; i < n - 1; i++)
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

int fun22(vector<int> &nums, int start, int mid, int end)
{
    int n1 = mid - start + 1;
    int n2 = end - mid;
    int i = start;
    int j = mid + 1;
    int k = 0;
    int count = 0;
    vector<int> res(end - start + 1);
    while (i <= mid && j <= end)
    {
        if (nums[i] <= nums[j])
        {
            res[k] = nums[i];
            i++;
        }
        else
        {
            res[k] = nums[j];
            count += mid - i + 1;
            j++;
        }
        k++;
    }
    while (i <= mid)
        res[k++] = nums[i++];
    while (j <= end)
        res[k++] = nums[j++];
    for (int p = start; p <= end; p++)
        nums[p] = res[p - start];
    return count;
}
int fun21(vector<int> &nums, int start, int end)
{
    int count = 0;
    if (start < end)
    {
        int mid = start + (end - start) / 2;
        count += fun21(nums, start, mid);
        count += fun21(nums, mid + 1, end);
        count += fun22(nums, start, mid, end);
    }
    return count;
}

int mergeAndSort(vector<int> &nums, int start, int mid, int end)
{
    int i = start;
    int j = mid + 1;
    vector<int> temp(end - start + 1); // this will temporarily store the sorted subarray
    int k = 0;
    int count = 0;
    while (i <= mid && j <= end)
    {
        if (nums[i] <= nums[j])
        {
            temp[k] = nums[i++];
        }
        else
        {
            temp[k] = nums[j++];
            count += mid - i + 1;
        }
        k++;
    }
    while (i <= mid)
        temp[k++] = nums[i++];
    while (j <= end)
        temp[k++] = nums[j++];
    k = 0;
    for (int v = start; v <= end; v++)
        nums[v] = temp[k++];

    return count;
}
int merge(vector<int> &nums, int start, int end)
{
    int count = 0;
    if (start < end)
    {
        int mid = start + (end - start) / 2;
        count += merge(nums, start, mid);             // recursively sort left half
        count += merge(nums, mid + 1, end);           // recursively sort right half
        count += mergeAndSort(nums, start, mid, end); // merge these halves into a sorted subarray
    }
    return count;
}
int main()
{
    // vector<int> nums = {2, 4, 1, 3, 5};
    // vector<int> nums = {5, 4, 3, 2, 1};
    // vector<int> nums = {1,2,3,4,5,6};
    vector<int> nums = {9, 7, 5, 3, 1, 8, 6, 4, 2, 0};
    vector<int> arr = {9, 7, 5, 3, 1, 8, 6, 4, 2, 0};
    fun1(nums);
    cout << endl
         << fun21(nums, 0, nums.size() - 1) << endl;
    cout << merge(arr, 0, arr.size() - 1) << endl;
    for (auto num : nums)
        cout << num << " ";
    return 0;
}