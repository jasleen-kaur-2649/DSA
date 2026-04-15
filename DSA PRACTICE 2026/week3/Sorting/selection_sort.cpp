#include <iostream>
#include <vector>
using namespace std;
void fun1(vector<int> arr, int n)
{
    // naive
    for (int i = 0; i < n - 1; i++)
    {
        int smallest = i;
        for (int j = i + 1; j < n; j++)
        {
            if (arr[j] < arr[smallest])
                smallest = j;
        }
        if (i != smallest)
            swap(arr[smallest], arr[i]);
    }
    for (int num : arr)
        cout << num << " ";
    cout << endl;
}
int main()
{
    vector<int> arr = {4, 2, 9, 5, 1};
    int n = arr.size();
    fun1(arr, n);
    // cout << "\nIn main.." << endl;
    // for (int num : arr)
    //     cout << num << " ";
    return 0;
}