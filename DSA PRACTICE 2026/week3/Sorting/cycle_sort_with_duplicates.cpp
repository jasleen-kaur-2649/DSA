#include <iostream>
#include <vector>
using namespace std;
void fun1(vector<int> &arr)
{
    int n = arr.size();
    for (int start = 0; start < n - 1; start++)
    {
        int item = arr[start];
        int end = start;
        for (int i = start + 1; i < n; i++)
            if (arr[i] < item)
                end++;
        swap(item, arr[end]);
        while (start != end)
        {
            end = start;
            for (int i = start + 1; i < n; i++)
                if (arr[i] < item)
                    end++;
            swap(item, arr[end]);
        }
    }
    for (int a : arr)
        cout << a << " ";
}
int main()
{
    vector<int> arr = {30, 10, 20, 10, 30, 20, 10, 30};
    // vector<int> arr = {50, 30, 20, 10, 40, 30, 60, 50, 20, 10};
    fun1(arr);
    return 0;
}