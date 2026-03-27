#include <iostream>
#include <vector>
using namespace std;
void rotate(vector<int> &arr)
{
    // naive: rotate by one
    int s = arr.size();
    if (s <= 1)
        return;
    for (int i = 1; i < s; i++)
    {
        swap(arr[i - 1], arr[i]);
    }
}
void rotate_by_d(vector<int> &arr, int d)
{
    // naive: rotate by d
    int s = arr.size();
    d = d % s;
    while (d != 0)
    {
        rotate(arr);
        d--;
    }
}
void rotate_by_d2(vector<int> &arr, int d)
{
    // Time complexity is theta(d+s-d+d)==theta(s) i.e size of array
    //  space complexity : theta(d)
    int s = size(arr);
    vector<int> res_d;
    for (int i = 0; i < d; i++)
    {
        res_d.push_back(arr[i]);
    }
    for (int i = 0; i < s - d; i++)
    {
        arr[i] = arr[i + d];
    }
    for (int i = 0; i < d; i++)
    {
        arr[s - d + i] = res_d[i];
    }
}
// void rotate_by_d3(vector<int> &arr, int d)
// {
//     int sz = arr.size();
//     if (sz <= 1)
//         return;
//     d = d % sz;
//     for (int i = 0; i < d; i++)
//     {
//         arr[sz + i] = arr[i];
//     }
//     for (int i = d; i < sz + d; i++)
//     {
//         cout << arr[i] << " ";
//     }
// }
void reverse(vector<int> &arr, int a, int b)
{
    while (a < b)
    {
        arr[a] ^= arr[b];
        arr[b] ^= arr[a];
        arr[a] ^= arr[b];
        a++;
        b--;
    }
}
void rotate_by_d4(vector<int> &arr, int d)
{
    int s = arr.size();
    reverse(arr,0,d-1);
    reverse(arr,d,s-1);
    reverse(arr,0,s-1);
}
int main()
{
    vector<int> arr = {1, 2, 3, 4, 5, 6};
    // rotate(arr);
    int d = 3;
    rotate_by_d(arr, d);
    for (int i : arr)
    {
        cout << i << " ";
    }
    cout << endl;
    arr = {1, 2, 3, 4, 5, 6};
    rotate_by_d2(arr, d);
    for (int i : arr)
    {
        cout << i << " ";
    }
    cout << endl;
    // arr = {1, 2, 3, 4, 5, 6};
    // rotate_by_d3(arr, d);
    // for (int i : arr)
    // {
    //     cout << i << " ";
    // }
    // cout << endl;
    arr = {1, 2, 3, 4, 5, 6};
    rotate_by_d4(arr, d);
    for (int i : arr)
    {
        cout << i << " ";
    }
    return 0;
}