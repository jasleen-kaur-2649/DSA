#include <iostream>
#include <vector>
using namespace std;
int maxSum(vector<int> arr)
{
    int n = arr.size();
    int res = arr[0];
    for (int i = 0; i < n; i++)
    {
        int sum = 0;
        for (int j = i; j < n; j++)
        {
            sum += arr[j];
            res = max(res, sum);
        }
    }
    return res;
}
int maxSum2(vector<int> arr)
{
    // does the same work as of kadane's but uses auxiliary space:O(n)
    int n = arr.size();
    vector<int> max_arr(n);
    int res = arr[0];
    max_arr[0] = arr[0];
    for (int i = 1; i < n; i++)
    {
        max_arr[i] = max(max_arr[i - 1] + arr[i],
                         arr[i]);
        // if (max_arr[i] > res)
        // {
        //     res = max_arr[i];
        // }
        res = max(res,max_arr[i]);
    }
    return res;
}
int maxSub(vector<int> arr)
{
    // complexity: O(n)
    // kadane's algorithm..optimised approach
    int n = arr.size();
    int max_sum = INT_MIN;
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
        max_sum = max(max_sum, sum);
        if (sum < 0)
            sum = 0;
    }
    return max_sum;
}
int kadane(vector<int> arr){
    int n = arr.size();
    int max_res = INT_MIN;
    int curr_sum = arr[0];
    for(int i= 1; i<n; i++){
        curr_sum = max(curr_sum + arr[i],arr[i]);
        max_res = max(curr_sum,max_res);
    }
    return max_res;
}
int maxCrossing(vector<int> &arr, int start, int end, int mid)
{
    int leftSum = INT_MIN;
    int rightSum = INT_MIN;
    int sum = 0;
    for (int i = mid; i >= start; i--)
    {
        sum += arr[i];
        if (sum > leftSum)
            leftSum = sum;
    }
    sum = 0;
    for (int i = mid + 1; i <= end; i++)
    {
        sum += arr[i];
        if (sum > rightSum)
            rightSum = sum;
    }
    return leftSum + rightSum;
}
int maxSumSub(vector<int> &arr, int start, int end)
{
    // using divide and conquer
    if (start == end)
        return arr[start];
    int mid = (start + end) / 2;
    int leftSum = maxSumSub(arr, start, mid);
    int rightSum = maxSumSub(arr, mid + 1, end);
    int crossSum = maxCrossing(arr, start, end, mid);
    return max(leftSum, max(rightSum, crossSum));
} 
int main()
{
    vector<int> arr = {5, -1, 8, -2, 2, 10, -1};
    // vector<int> arr = {-21, -3, -3, -3, -4};
    // vector<int> arr = {0, 1, -1, 2, 3};
    int end = arr.size() - 1;
    cout << "Max Sum is : " << maxSumSub(arr, 0, end);
    return 0;
}