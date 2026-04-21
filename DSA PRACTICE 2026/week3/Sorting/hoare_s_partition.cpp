// hoare's partition
// this is better than lomuto partition as there are less no. of opns in hoare than that of lomuto
// this too is an unstable algorithm for partitioning
// in this partition, we assume the first element as pivot
// this partition is used recursively in standard quick sort
#include <iostream>
#include <vector>
using namespace std;
void fun1(vector<int> &nums, int low, int high)
{
    int pivot = nums[low];
    int i = low - 1;  // element on left are smaller than pivot
    int j = high + 1; // element on right are equal or larger than pivot
    while (true)
    {
        do // first increment i then check the condition
        {
            i++;
        } while (nums[i] < pivot); // breaks if there's a larger element on the left

        do // first decrement j then check the condition
        {
            j--;
        } while (nums[j] > pivot); // breaks if there's a smaller element on the right

        if (i >= j) // i,j has either become equal or has crossed each other
            break;
        // in both the cases we'll return j; as j basically tells that element
        // on left of it are smaller than the pivot and element on right of it
        // are larger than the pivot

        swap(nums[j], nums[i]); // we reach at this point when i and j hasn't crossed each other
        // and both i and j point to the larger and smaller elements respectively and must be swapped
    }
    // j is the index of the last element that is smaller than the pivot ..
    for (int k = low; k <= j; k++)
        cout << nums[k] << " "; // prints all the elements that are smaller than pivot
    cout << "|| ";              // the partition symbol
    for (int k = j + 1; k <= high; k++)
        cout << nums[k] << " "; // prints all the elements that are equal or larger than pivot
}
int main()
{
    vector<int> nums = {34, 76, 93, 17, 10, 89, 38, 21, 22, 43, 56, 2, 8};
    fun1(nums, 0, nums.size() - 1);
    return 0;
}