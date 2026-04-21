// the task is find the kth smallest element in the array..
// assumption: the arrays contains distinct elements
// the naive approach is to simply sort the array and the return element at (k-1)th index
// but the sort function modify the input array , what if we are asked not to modify the input array and not to use auxiliary space..
// the optimized approach is to use the lomuto partition method and find the exact index of the required element
// lomuto partition does modify the input array but in-place
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int fun1(vector<int> &arr, int k)
{
    // naive approach
    sort(arr.begin(), arr.end());
    return arr[k - 1];
}

int fun2(vector<int> &arr, int left, int right, int k)
{
    // using lomuto partition (here we used recursive lomuto)
    // see we need to find the element at (k - 1)th index
    // so, we'll partition the array around the above index;
    swap(arr[right], arr[k - 1]); // bring the element at k
    int pivot = arr[right];
    int n = right - left + 1;
    int i = left - 1; // the window of elements that are smaller than pivot
    for (int j = left; j < right; j++)
    {
        if (arr[j] < pivot)
        {
            i++;
            if (arr[j] != arr[i])
                swap(arr[j], arr[i]);
        }
    }
    i++;
    swap(arr[i], arr[right]);
    if (i == k - 1)
        return arr[i];
    else if (i < k - 1) // k exist in the right partition, so update the left
        return fun2(arr, i + 1, right, k);
    else
        return fun2(arr, left, i - 1, k);
}
int fun3(vector<int> &nums, int left, int right)
{
    // standard lomuto function that partition the array around i
    int pivot = nums[right];
    int i = left - 1;
    for (int j = left; j < right; j++)
    {
        if (nums[j] < pivot) // found an element smaller than the pivot so increase the window size (i)
        {
            i++;
            if (i != j)
                swap(nums[j], nums[i]);
        }
    }
    i++;
    if (i != right)
        swap(nums[i], nums[pivot]);
    return i;
}
int fun4(vector<int> &nums, int k)
{
    // aka QuickSelect Function
    // this is the standard function which is used to find kth element(largest or smallest)
    int left = 0;
    int right = nums.size() - 1;
    // this function replaces the recursive calls for lomuto function -- fun3
    while (left < right)
    {
        int partition = fun3(nums, left, right);
        if (partition < k - 1)
            left = partition + 1;
        else if (partition > k - 1)
            right = partition - 1;
        else
            return nums[partition];
    }
    return -1;
}
int main()
{
    vector<int> arr = {4, 2, 5, 6, 7, 8};
    int k = 3;
    int left = 0;
    int right = arr.size() - 1;
    cout << fun4(arr, k);
    // cout<<fun1(arr, k);
    return 0;
}
