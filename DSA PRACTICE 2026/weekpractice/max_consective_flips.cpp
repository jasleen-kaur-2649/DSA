#include <iostream>
#include <vector>
using namespace std;
int countFlips(vector<bool> &arr, int choose)
{
    int count = 0;
    if (arr[0] == choose)
        count++;
    for (int i = 1; i < arr.size(); i++)
    {
        if (arr[i - 1] != arr[i])
        {
            if (arr[i] == choose)
            {
                count++;
            }
        }
    }
    return count;
}

int compareFlips(vector<bool> &arr, int n)
{
    int count1 = countFlips(arr, 1);
    int count0 = countFlips(arr, 0);
    return min(count1, count0);
}

int fun(vector<bool> &arr, int n)
{
    int count = 0;
    for (int i = 1; i < n; i++)
    {
        if (arr[i - 1] != arr[i]) // something has changed
        {
            if (arr[i] != arr[0]) // bit grp belongs to the same grp as of second grp
                count++;
        }
    }
    return count;
}
int main()
{
    // vector<bool> arr = {0, 1, 0, 0, 1, 0};
    vector<bool> arr = {0, 1, 0, 0, 1, 0, 1};
    // vector<bool> arr = {1, 1, 1, 0, 0, 1};
    // vector<bool> arr = {0, 0, 0, 0, 0, 0};
    int n = arr.size();
    cout << fun(arr, n);
    cout << endl;
    cout << compareFlips(arr, n);
    return 0;
}
