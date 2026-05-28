#include <iostream>
#include <vector>
using namespace std;
void hoare(vector<int> &nums, int low, int high)
{
    int pivot = nums[low];
    int i = low - 1, j = high + 1;
    while (true)
    {
        do
        {
            i++;
        } while (nums[i] < pivot);
        do
        {
            j--;
        } while (nums[j] > pivot);
        if (i >= j)
            break;
        swap(nums[i], nums[j]);
    }
    for (int k = low; k < j; k++)
        cout << nums[k]<<" ";
    cout << endl;
    for (int k = j; k <= high; k++)
        cout << nums[k]<< " ";
}
int main()
{
    vector<int> nums = {4, 9, 3, 1, 6, 8, 4, 6, 7};
    int low = 0;
    int high = nums.size() - 1;
    hoare(nums, low, high);
    return 0;
}