#include <iostream>
#include <vector>
using namespace std;

int flip(vector<bool> &arr, bool choice)
{
    // naive by me
    int n = arr.size();
    int curr_count = 0;
    int flips = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == choice)
            curr_count++;
        else
        {
            if (curr_count == 0)
                continue;
            else
            {
                flips++;
                curr_count = 0;
            }
        }
    }
    return flips;
}
int minflips(vector<bool> &arr)
{
    // naive_by_me
    int n = arr.size();
    bool flip1 = flip(arr, 1);
    bool flip2 = flip(arr, 0);
    return min(flip1, flip2);
}

void fun(vector<bool> &arr)
{
    int n = arr.size();
    for (int i = 1; i < n; i++)
    {
        if (arr[i] != arr[i - 1])
        {
            if (arr[i] != arr[0])
            {
                cout << "Flip bits from " << i;
            }
            else
            {
                cout << " to " << (i - 1) << endl;
            }
        }
    }
    if (arr[n - 1] != arr[0])
    {
        cout << " to " << (n - 1) << endl;
    }
}

int main()
{
    vector<bool> arr = {1, 0};
    // vector<bool> arr = {1, 1, 0, 0, 0, 1, 0};
    // vector<bool> arr = {0, 0, 0, 0, 0, 0, 0};
    // cout << "minimum no of flips are: " << minflips(arr);
    fun(arr);
    return 0;
}