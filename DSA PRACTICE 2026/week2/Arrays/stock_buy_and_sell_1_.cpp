#include <iostream>
#include <cmath>
#include <vector>
using namespace std;
int maxprofit(vector<int> arr, int start, int end)
{
    // recursive solution to find maximum profit
    if (start >= end)
        return 0;
    int maxp = 0;
    for (int i = start; i < end; i++)
    {

        for (int j = i + 1; j <= end; j++)
        {
            if (arr[j] > arr[i])
            {
                int curr_p = arr[j] - arr[i] + maxprofit(arr, start, i - 1) + maxprofit(arr, j + 1, end);
                maxp = max(maxp, curr_p);
            }
        }
    }
    return maxp;
}
int maxprofit_efficient(vector<int> arr)
{
    int s = arr.size();
    int maxp = 0;
    for (int i = 1; i < s; i++)
    {
        if (arr[i] > arr[i - 1])
        {
            maxp += arr[i] - arr[i - 1];
        }
    }
    return maxp;
}
int main()
{
    // vector<int> arr = {1, 5, 3, 1, 2, 8};
    vector<int> arr = {1, 5, 3, 8, 12};
    // vector<int> arr = {10, 20, 30};
    int start = 0;
    int end = arr.size() - 1;
    // cout << maxprofit(arr, start, end);
    cout << maxprofit_efficient(arr);

    return 0;
}