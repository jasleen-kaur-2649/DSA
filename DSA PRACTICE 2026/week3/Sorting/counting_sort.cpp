#include <iostream>
#include <vector>
using namespace std;
// this algo is uselful when the size of the array is small
// and the range of elements that are present is given
// this is used as a subroutine in radix sort
void fun1(vector<int> &nums, int k)
{
    // naive implementation
    // works only for integral value but fails when dealing with objects with keys
    // also not a stable approach
    // k tells the range of elements 0 to k(exclusive)
    // complexity: O(n+k)
    int n = nums.size();
    vector<int> count_arr(k, 0);
    for (int num : nums)
        count_arr[num]++;
    int i = 0, j = 0;
    while (i < k)
    {
        if (count_arr[i] > 0)
        {
            nums[j++] = i;
            count_arr[i]--;
        }
        else
        {
            i++;
        }
    }
    cout << "Sorted array : ";
    for (int num : nums)
    {
        cout << num << " ";
    }
}
void fun2(vector<int> &nums, int k)
{
    // assumes the range is 0 to k
    // a genral purpose algo
    // stable
    // takes linear time
    int n = nums.size();
    vector<int> count(k, 0);
    for (int i = 0; i < n; i++)
        count[nums[i]]++; // counts the occurrence of each element present in nums
    for (int i = 1; i < k; i++)
        count[i] += count[i - 1]; // shadow effect...tells the no of element that comes before each i(inclusive) ie. that are equal or less than i

    vector<int> temp(n, 0); // temp array to store the sorted elements
    for (int i = n - 1; i >= 0; i--)
    {
        count[nums[i]]--;               // decrease the count at index nums[i] because it points to the position of the current element and after decrementing it points to the index
        temp[count[nums[i]]] = nums[i]; // this statement puts the nums[i] onto its correct position (as if after sorting )
    }
    cout << "Sorted array : ";
    for (int num : temp)
        cout << num << " ";
}
void fun3(vector<int> &nums, int min_r, int max_r)
{
    // min_r tells the left bound(inclusive)
    // max_r tells the right bound(exclusive)
    // k : tells the no of elements in the range
    int n = nums.size();
    int k = max_r - min_r + 1;
    vector<int> count(k, 0);
    vector<int> temp(n, 0);

    // fill the count array
    for (int i = 0; i < n; i++)
    {
        count[nums[i] - min_r]++;
    }

    // the shadowing effect
    for (int i = 1; i < k; i++)
        count[i] += count[i - 1];

    // filling the temp array
    for (int i = n - 1; i >= 0; i--)
    {
        int val = --count[nums[i] - min_r];
        temp[val] = nums[i];
    }

    // to display the sorted array
    for (int num : temp)
        cout << num << " ";
}
int main()
{
    // vector<int> arr = {1, 4, 4, 1, 0, 1};
    // int k = 5;
    // vector<int> arr = {5, 6, 5, 2};
    // int k = 7;
    vector<int> arr = {1, 4, -2, 1, -2, 0};
    int j = -2;
    int k = 5;
    fun3(arr, j, k);
    return 0;
}