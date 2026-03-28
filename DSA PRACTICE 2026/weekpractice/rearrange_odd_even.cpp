#include <iostream>
#include <vector>
using namespace std;
void fun(vector<int> &arr, int n)
{
    int ptr = 0; // points to the place where the next odd should come
    for (int i = 0; i < n; i++)
    {
        if (arr[i] & 1) // found an odd no.
        {
            if (ptr != i)
                swap(arr[i], arr[ptr]);
            ptr++;
        }
    }
    cout << endl;
    for (int num : arr)
        cout << num << " ";
}
void arrange(vector<int> &arr, int n)
{
    // using 2 pointer
    int lp = 0;
    int rp = n - 1;
    while (lp < rp)
    {
        if ((arr[lp] & 1) != (arr[rp] & 1)) // elements are of diff nature
        {
            if ((arr[lp] & 1) == 0) // there's even on the left
            {
                swap(arr[lp], arr[rp]);
            }
            lp++;
            rp--;
        }
        else // elements are of same nature
        {
            if ((arr[lp] & 1) == 0) // even on the left -- needs to be swapped in next iterations
            {
                rp--;
            }
            else
            { // odd on the right -- needs to be swapped in next iterations
                lp++;
            }
        }
    }

    for (int num : arr)
        cout << num << " ";
}
int main()
{
    // vector<int> arr = {1, 3, 5, 7, 4, 6, 2};
    // vector<int> arr = {1, 3, 5, 7, 9, 3, 5, 9};
    // vector<int> arr = {2, 4, 6, 8, 2, 4, 6, 8};
    vector<int> arr = {2, 4, 6, 8, 1, 3, 5, 7, 9};
    // vector<int> arr = {1, 2, 3, 4, 5, 6, 7};
    vector<int> arr1 = arr;
    int n = arr.size();
    arrange(arr, n);
    fun(arr1, n);
    return 0;
}