#include <iostream>
#include <vector>
using namespace std;
void reversed(vector<int> &arr)
{
    int sz = arr.size();
    if (sz <= 1)
        return;
    int mid_sz = sz / 2; // will handle both the cases
    //  i.e. when arr is of odd length as well as when array is of even length
    for (int i = 0; i < mid_sz; i++)
    {
        arr[i] ^= arr[sz - 1 - i];
        arr[sz - 1 - i] ^= arr[i];
        arr[i] ^= arr[sz - 1 - i];
    }
}
int main()
{
    // vector<int> arr ={1,2,3,4,5,6};
    vector<int> arr = {1, 2, 3, 4, 5, 6, 7};

    cout << "array before reverse: ";
    for (auto i : arr)
    {
        cout << i << " ";
    }
    reversed(arr);
    cout << "\narray after reverse: ";
    for (auto i : arr)
    {
        cout << i << " ";
    }
    return 0;
}