#include <iostream>
#include <vector>
using namespace std;

int delete_el(vector<int> &arr, int index)
{
    int sz = size(arr);
    int new_sz = sz - 1;
    // to delete at that index we simply shift all
    // the elements that are on the right side of element (to be deleted)
    //  to the left by one and let rest remain same..
    for (int i = index; i < new_sz; i++)
    {
        arr[i] = arr[i + 1];
    }
    return new_sz;
}
int main()
{
    vector<int> v;
    v = {1, 2, 3, 4, 5, 6};
    vector<int>::iterator it;
    cout << "Array before deleting..." << endl
         << "v1 : ";
    for (it = v.begin(); it != v.end(); it++)
    {
        cout << *it << " ";
    }
    int del_index = 3;
    int sz = size(v);
    // for (int i = del_index; i < sz - 1; i++)
    // {
    //     v[i] = v[i + 1];
    // }
    int new_sz = delete_el(v, del_index);
    cout << "\nafter deleting..." << endl
         << "v1 : ";
    for (int i = 0; i < new_sz; i++)
    {
        cout << v[i] << " ";
    }
    return 0;
}