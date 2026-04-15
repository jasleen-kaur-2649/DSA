// bubble sort // is a stable algorithm
#include <iostream>
#include <vector>
using namespace std;
void bubble1(vector<int> arr)
{
    // naive
    int n = arr.size();
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 1; j < n - i; j++)
        {
            if (arr[j - 1] > arr[j]) // if previous element is bigger than the current element we need to swap
                swap(arr[j - 1], arr[j]);
        }
    }
    cout << "\nSorted by bubble1 : ";
    for (int num : arr)
        cout << num << " ";
}
void bubble2(vector<int> arr)
{
    // optimized version of the above
    int n = arr.size();
    for (int i = 0; i < n - 1; i++)
    {
        bool swapped = false;
        for (int j = 1; j < n - i; j++)
        {
            if (arr[j - 1] > arr[j])
            {
                swap(arr[j], arr[j - 1]);
                swapped = true;
            }
        }
        if (!swapped) // if no swap happened for the current i, it means either the arrays is already sorted or has been sorted in between..
            break;
    }
    cout << "\nSorted by bubble2 : ";
    for (int num : arr)
        cout << num << " ";
}

int main()
{
    vector<int> arr = {5, 4, 3, 2, 1, 6, 9, 10, 14, 12, 72, 34, 1};
    // vector<int> arr = {2, 1};
    // vector<int> arr = {3, 2, 8, 9, 4, 5, 6};
    bubble1(arr);
    bubble2(arr);

    return 0;
}