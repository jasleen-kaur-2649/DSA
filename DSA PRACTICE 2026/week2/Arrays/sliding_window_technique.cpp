// find the maximum sum of k consective elements..
#include <iostream>
#include <vector>
using namespace std;

/*
int maxSum(vector<int> &arr, int k)
{
    // completely brute
    int n = arr.size();
    int max_sum = INT_MIN;
    int curr_sum;
    for (int i = 0; i <= n - k; i++)
    {
        curr_sum = arr[i];
        for (int j = i + 1; j < i + k; j++)
        {
            curr_sum += arr[j];
        }
        max_sum = max(max_sum, curr_sum);
        // cout << i << ". current sum: " << curr_sum << endl;
        // cout << "  Maxsum : " << max_sum << endl;
    }
    return max_sum;
}
*/

int maxSum(vector<int> &arr, int k)
{
    int n = arr.size();
    int res = INT_MIN;
    int curr_sum;
    for (int i = 0; i + k - 1 < n; i++)
    {
        curr_sum = 0;
        for (int j = 0; j < k; j++)
        {
            curr_sum += arr[i + j];
        }
        res = max(res, curr_sum);
    }
    return res;
}

int maxConsectiveSum(vector<int> &arr, int k)
{
    // optimised one
    int n = arr.size();
    if (n < k)
        return -1;
    // int res = INT_MIN;
    int curr_sum = 0;

    for (int i = 0; i < k; i++)
    {
        curr_sum += arr[i];
    }
    int res = curr_sum;
    for (int i = k; i < n; i++)
    {
        curr_sum = curr_sum - arr[i - k] + arr[i];
        res = max(curr_sum, res);
    }
    return res;
}

int main()
{
    // vector<int> arr = {1, 8, 30, -5, 20, 7};
    vector<int> arr = {5, -10, 6, 90, 3};
    int k = 3;
    cout << maxSum(arr, k) << endl;
    cout << maxConsectiveSum(arr, k) << endl;
    // maxSum(arr, k);
    return 0;
}