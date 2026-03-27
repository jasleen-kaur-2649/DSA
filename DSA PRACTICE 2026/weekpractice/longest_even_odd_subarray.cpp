#include <iostream>
#include <vector>
using namespace std;

int fun(vector<int> &arr, int n)
{
    int count = 1;
    int maxcount = 1;
    for (int i = 1; i < n; i++)
    {
        if ((arr[i] & 1) != (arr[i - 1] & 1)) // alternating odd even or even odd
            count++;
        else
        {
            maxcount = max(count, maxcount);
            count = 1;
        }
    }
    maxcount = max(count, maxcount);
    if (maxcount == 1)
        return 0;
    return maxcount;
}
int main()
{
    // vector<int> arr = {1, 2, 3, 4, 5, 1, 5, 6, 7, 1, 2, 3};
    vector<int> arr = {0, 1, 0, 1, 1, 0, 0, 0, 1, 1, 1, 0, 1, 0, 1, 0, 10, 1, 0, 10, 1, 0, 0, 1, 1, 0, 1};
    int n = arr.size();
    cout << fun(arr, n);
    return 0;
}