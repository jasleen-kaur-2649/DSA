// basically 3 types:
// array of negatives and postives
// array of even and odd
// array of 0s and 1s
#include <iostream>
#include <vector>
using namespace std;
void fun1(vector<int> &nums, int low, int high)
{
    int ptr = 0; // window of negatives
    for (int i = low; i <= high; i++)
    {
        if (nums[i] < 0) // found a negative
        {
            if (ptr != i)
                swap(nums[ptr], nums[i]);
            ptr++;
        }
    }
    for (int num : nums)
        cout << num << " ";
    cout << endl;
}
void fun2(vector<int> &nums, int low, int high)
{
    int ptr = 0; // window of evens
    for (int i = low; i <= high; i++)
    {
        if (!(nums[i] & 1)) // found an even
        {
            if (i != ptr)
                swap(nums[ptr], nums[i]);
            ptr++;
        }
    }
    for (int num : nums)
        cout << num << " ";
    cout << endl;
}
void fun3(vector<bool> &nums, int low, int high)
{
    int ptr = 0; // window of 0
    for (int i = low; i <= high; i++)
    {
        if (!(nums[i])) // found a 0
        {
            if (i != ptr)
                swap(nums[i], nums[ptr]);
            ptr++;
        }
    }
    for (bool num : nums)
        cout << num << " ";
    cout << endl;
}
void hoare(vector<int> &nums, int low, int high)
{
    // using hoare's partition algorithm to do so..(segregare negatives and positives)
    int pivot = 0;
    int i = low - 1;
    int j = high + 1;
    while (i < j)
    {
        do
        {
            i++;
        } while (nums[i] < pivot);
        do
        {
            j--;
        } while (nums[j] >= pivot);
        if (i >= j)
            break;
        if (nums[i] != nums[j])
            swap(nums[j], nums[i]);
    }
    for (int num : nums)
        cout << num << " ";
    cout << endl;
}
int main()
{
    vector<int> n1 = {0, 9, 3, -3, 0, -4, -4, 7, 8, -3, -2, -1, -8, 9, 3, 6};
    vector<int> n11 = {0, 9, 3, -3, 0, -4, -4, 7, 8, -3, -2, -1, -8, 9, 3, 6};
    vector<int> n2 = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12};
    vector<bool> n3 = {0, 1, 0, 0, 0, 1, 0, 0, 1, 1, 1, 1, 0, 1, 1, 0, 0, 1};
    int l1 = 0;
    int h1 = n1.size() - 1;
    int h2 = n2.size() - 1;
    int h3 = n3.size() - 1;
    fun1(n1, l1, h1);
    hoare(n11, l1, h1);
    fun2(n2, l1, h2);
    fun3(n3,l1, h3);
    return 0;
}