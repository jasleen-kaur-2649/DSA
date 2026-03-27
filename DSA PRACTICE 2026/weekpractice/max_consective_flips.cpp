#include <iostream>
#include <vector>
using namespace std;
void naive(vector<bool> &arr, int n)
{
    int count1 = 0;
    int count0 = 0;
    for (int i = 1; i < n; i++)
    {                             // to count no of grps of 1
        if (arr[i] != arr[i - 1]) // grp has changed but to what we don't know
        {
            if (arr[i] == 1)
            {
                count1++; // grp has changed to 1
            }
            else
            {
                count0++; // grp has changed to 0
            }
        }
    }
    if (count1 >= count0)
    {
        cout << "flip 0: " << count0;
    }
    else
    {
        cout << "flip 1: " << count1;
    }
    
}
void countFlips(vector<bool> &arr, int n)
{
    int count = 0;
    int grpFlips = 0;
    for (int i = 1; i < n; i++)
    {
        if (arr[i - 1] != arr[i])
        {
            if (arr[i] != arr[0])
            {
                count++;
            }
            // else
            // {
            //     if (count > 0)
            //     {
            //         grpFlips++;
            //     }
            //     count = 0;
            // }
        }
    }
    cout << count;
}
int main()
{
    // vector<bool> arr = {0, 1, 0, 0, 1, 0};
    vector<bool> arr = {0, 1, 0, 0, 1, 0, 1};
    // vector<bool> arr = {0, 0, 0, 0, 0, 0};
    int n = arr.size();
    countFlips(arr, n);
    cout << endl;
    naive(arr, n);
    return 0;
}
