/*
 * for 1st fun(fun1), we are given 2 sorted arrays and we need to merge these arrays into one
   and print the resultant arrar(that is sorted)
 * for the 2nd fun(fun2), we are given an array, such that there are 2 partitions.
 * (low, mid) : elements from start to mid are sorted
 * (mid + 1, high) : elements from mid to high are sorted
 * Our task is to merge these partitions to make the array sorted
*/
#include <iostream>
#include <vector>
using namespace std;
void fun1(vector<int> &a, vector<int> &b)
{
    // efficient solution
    // complexity: theta(m + n)
    int m = a.size();
    int n = b.size();
    int i = 0, j = 0;
    cout << "Sorted array is : ";
    while (i < m && j < n)
    {
        if (a[i] <= b[j]) // a's element is smaller or equal, so should be coming first
            cout << a[i++] << " ";
        else
            cout << b[j++] << " ";
    }
    while (i < m)
        cout << a[i++] << " ";
    while (j < n)
        cout << b[j++] << " ";
    cout << endl;
}
void fun2(vector<int> nums, int low, int mid, int high)
{
    int i = low;
    int j = mid + 1;
    cout << "Sorted array is : ";
    while (i <= mid && j <= high)
    {
        if (nums[i] <= nums[j])
            cout << nums[i++] << " ";
        else
            cout << nums[j++] << " ";
    }
    while (i <= mid)
        cout << nums[i++] << " ";
    while (j <= high)
        cout << nums[j++] << " ";
}
void fun3(vector<int> nums, int low, int mid, int high)
{
    // this fxn tries to sort the array in-place
    int n1 = mid - low + 1; // no of elements in n1
    int n2 = high - mid;    // no of elements in n2
    int left[n1], right[n2];
    for (int i = 0; i < n1; i++)
        left[i] = nums[low + i];
    for (int i = 0; i < n2; i++)
        right[i] = nums[mid + i + 1];
    int i = 0, j = 0, res[n1 + n2], k = 0;
    while (i < n1 && j < n2)
    {
        if (left[i] <= right[j])
            res[k++] = left[i++];
        else
            res[k++] = right[j++];
    }
    while (i < n1)
        res[k++] = left[i++];
    while (j < n2)
        res[k++] = right[j++];
    cout << "\nSorted array is : ";
    for (int num : res)
        cout << num << " ";
}
int main()
{
    vector<int> a = {1, 2, 5, 8};
    vector<int> b = {2, 5, 7, 8};
    fun1(a, b);
    vector<int> nums = {1, 2, 5, 8, 2, 5, 7, 8};
    int high = nums.size() - 1;
    int low = 0;
    int mid = 3;
    fun2(nums, low, mid, high);
    fun3(nums, low, mid, high);
    return 0;
}