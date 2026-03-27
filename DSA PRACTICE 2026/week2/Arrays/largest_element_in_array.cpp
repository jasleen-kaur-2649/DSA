#include <iostream>
#include <vector>
#include <climits>
using namespace std;
int largest_el_idx(vector<int> arr)
{
    int x = INT_MIN, i;
    int sz = size(arr);
    for (i = 0; i < sz; i++)
    {
        if (x < arr[i])
            x = arr[i];
    }
    for (i = 0; i < sz; i++)
        if (arr[i] == x)
            break;

    return i;
}
int m2(vector<int> arr)
{
    int mx = arr[0], i;
    int sz = arr.size();
    for (i = 1; i < sz; i++)
    {
        if (mx < arr[i])
            mx = arr[i];
    }
    for (i = 0; i < sz; i++)
        if (arr[i] == mx)
            break;
    return mx;
}
int get_largest(vector<int> arr)
{
    // this program will return the idx of the largest element rather than the actual largest element..
    int idx = 0;
    for (int i = 0; i < arr.size(); i++)
        if (arr[i] > arr[idx])
            idx = i;
    return idx;
}
int main()
{
    vector<int> arr = {2, 3, 45, 13, 4, 52, 1, 87, 9};
    // int idx = largest_el_idx(arr);
    int idx = get_largest(arr);
    cout << "Largest element is at index: " << idx << " and the value of arr[" << idx << "] = " << arr[idx];
    return 0;
}