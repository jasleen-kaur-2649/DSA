// maximum sum of 'k' consecutive elements in the array
#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>
using namespace std;
int fun2(vector<int> arr, int k)
{
    
    int n = arr.size();
    if(n<k) return -1;
    int maxSum = 0;
    int sum = 0;
    for (int i = 0; i < k; i++)
    {
        sum += arr[i];
    }
    maxSum = sum;
    for (int i = k; i < n; i++)
    {
        sum = sum - arr[i - k] + arr[i]; // delete previous (i-k)th element and add ith element into the sum
        maxSum = max(maxSum, sum);
    }
    return maxSum;
}
void fun1(vector<int> arr, int k)
{
    int n = arr.size();
    if (n < k)
    {
        cout << "sum is not possible as k is greater than the size of array itself..";
        return;
    }
    int sum = 0;
    int maxsum = 0;
    for (int i = 0; i <= (n - k); i++)
    {
        sum = 0;
        for (int j = 0; j < k; j++)
        {
            sum += arr[i + j];
            // cout << "sum " << sum << endl;
        }
        maxsum = max(maxsum, sum);
        // cout << "curr max : " << maxsum << endl;
    }
    cout << "\nfinal : " << maxsum;
}
int main()
{
    // vector<int> arr = {100, 200, 300, 400};
    vector<int> arr = {1, 4, 2, 10, 23, 3, 1, 0, 20};
    int k = 4;
    cout << fun2(arr, k);
    return 0;
}