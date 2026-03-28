#include <iostream>
#include <vector>
using namespace std;
void fun2(vector<int> &arr, int n)
{
    // using three pointeres
    int p0 = 0;     // left : all elements 0
    int p1 = 0;     // current element being processed
    int p2 = n - 1; // right : all element 2
    while (p1 <= p2)
    {
        if (arr[p1] == 2) // found a 2 in the middle // must be moved to the right of p2
        {
            swap(arr[p1], arr[p2]);
            p2--;
            continue; // this because we don't know what element came at i after swapping, so needs to be processed again
            // until the new element is not equals 2;
        }
        else if (arr[p1] == 0) // found a 0 in the middle // must be moved to the left of p0
        {
            if (p1 != p0)
                swap(arr[p1], arr[p0]);
            p0++;
        }
        p1++; // increment
    }
    for (int i : arr)
        cout << i << " ";
}
void fun1(vector<int> &arr, int n)
{
    // using forward approach(2 pointer only)
    int ptr = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == 0) // found red
        {
            if (ptr != i)
                swap(arr[ptr], arr[i]);
            ptr++;
        }
    }
    // all red are now at correct place
    for (int i = ptr; i < n; i++)
    {
        if (arr[i] == 1) // found white
        {
            if (ptr != i)
                swap(arr[ptr], arr[i]);
            ptr++;
        }
    }
    // all elements have been corectly placed
    for (auto j : arr)
    {
        cout << j << " ";
    }
}

int main()
{
    vector<int> arr = {1, 0, 2, 0, 2, 1, 0, 1, 0, 1, 2};
    vector<int> nums = arr;
    int n = arr.size();
    fun1(arr, n);
    cout << endl;
    fun2(arr, n);
    return 0;
}