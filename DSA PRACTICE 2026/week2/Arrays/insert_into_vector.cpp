#include <iostream>
#include <vector>
using namespace std;

void insertElement(vector<int> &arr, int l, int c, int to_insert, int at_index)
{
    if (c <= l || at_index > c)
    {
        cout << "can't insert" << endl;
        return;
    }
    for (int i = l; i > at_index; i--)
    {
        arr[i] = arr[i - 1];
    }
    arr[at_index] = to_insert;
    cout << "Element inserted successfully..!\n";
    for (int j = 0; j <= l; j++)
    {
        cout << arr[j] << " ";
    }
}
int main()
{
    vector<int> arr(7);
    arr = {1, 2, 3, 4, 5, 6};
    int size_arr = arr.size();
    int cap_arr = arr.capacity();
    int index = 2;
    int element = 4;
    cout << "Size: " << size_arr << endl;
    cout << "Capacity: " << cap_arr << endl;
    insertElement(arr, size_arr, cap_arr, element, index);
    return 0;
}