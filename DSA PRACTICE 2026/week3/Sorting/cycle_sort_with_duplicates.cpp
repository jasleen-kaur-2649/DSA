#include <iostream>
#include <vector>
using namespace std;
void fun1(vector<int> &arr)
{
    int n = arr.size();
    for (int start = 0; start < n - 1; start++)
    {
        int item = arr[start];
        int pos = start;
        for (int i = start + 1; i < n; i++)
            if (arr[i] < item)
                pos++;
        if (pos == start)
            continue; // item is already at its correct position
        while (item == arr[pos])
        {
            // an element(arr[pos]) == item, it means element at this position
            //  is already at its correct position so, we'll keep on incrementing pos
            //  until we find the correct postition for item
            pos++;
            // this loop basically skip duplicates
        }

        // we reaching this point means we have found a correct place for our item, so we swap
        swap(item, arr[pos]);

        while (start != pos)
        {
            pos = start;
            for (int i = start + 1; i < n; i++)
                if (arr[i] < item)
                    pos++;
            while (item == arr[pos])
                pos++;
            swap(item, arr[pos]);
        }
    }
    for (int a : arr)
        cout << a << " ";
}
int main()
{
    // vector<int> arr = {10, 30, 10, 20, 10, 30};
    // vector<int> arr = {30, 10, 20, 30, 20, 10, 30};
    vector<int> arr = {50, 30, 20, 10, 40, 30, 60, 50, 20, 10};
    fun1(arr);
    return 0;
}