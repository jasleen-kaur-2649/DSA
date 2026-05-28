#include <iostream>
#include <vector>
using namespace std;
int hoare(vector<int> &arr, int low, int high)
{
    int p = arr[low];
    int i = low - 1;
    int j = high + 1;
    while (true)
    {
        do
        {
            i++;
        } while (arr[i] < p);
        do
        {
            j--;
        } while (arr[j] > p);
        if (i >= j)
            return j;
        swap(arr[j], arr[i]);
    }
    return -1;
}
void quickSort(vector<int> &nums, int low, int high)
{
    if (low < high)
    {
        int p = hoare(nums, low, high);
        quickSort(nums, low, p);
        quickSort(nums, p + 1, high); 
        //why ( p + 1 ) and not p
        // because hoare partition , partitions the array around that pivot 
        // and we have already, done that and now we need to consider the other element 
        // ie. (p+1)th element
    }
}
void print(vector<int> &nums)
{
    for (int num : nums)
        cout << num << " ";
}
int main()
{
    vector<int> arr = {2, 9, 3, 0, 4, 5};
    int low = 0;
    int high = arr.size() - 1;
    quickSort(arr, low, high);
    print(arr);
    return 0;
}