#include <iostream>
#include <vector>
using namespace std;
int get_secondLargest(vector<int> arr)
{
    int sz = size(arr);
    int sl = 0;
    int l = 0;
    for (int i = 0; i < sz; i++)
    {
        if (arr[i] > arr[l])
        {
            // it basically finds the largest element
            sl = l;
            l = i;
        }
        else if (arr[i] != arr[l])
        {
            if (arr[i] > sl)
                sl = i;
        }
    }
    if (l == sl)
        return -1;
    return sl;
}
int main()
{
    // vector<int> arr = {25, 6, 3, 74, 7, 3, 5, 74, 2, 93, 45, 24, 16, 98, 96, 100, 1};
    vector<int> arr = {10, 10, 10, 10, 10};
    int idx = get_secondLargest(arr);
    if (idx == -1)
        cout << "\nSecond largest element doesn't exist.." << endl;
    else
        cout << "\nSecond Largest element is at index: " << idx << " and the value of arr[" << idx << "] = " << arr[idx] << endl;

    return 0;
}