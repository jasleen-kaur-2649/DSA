#include <iostream>
#include <vector>
using namespace std;
int maxSum(vector<int> arr)
{
    // brute force approach
    int n = arr.size();
    int res = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        int curr_sum = 0;
        for (int j = i; j < n + i; j++)
        {
            curr_sum += arr[j % n];
            res = max(curr_sum, res);
        }
    }
    return res;
}
int min_kadane(vector<int> &arr)
{
    int n = arr.size();
    int min_sum = arr[0];
    int curr_sum = arr[0];
    for (int i = 1; i < n; i++)
    {
        curr_sum = min(curr_sum + arr[i], arr[i]);
        min_sum = min(min_sum, curr_sum);
    }
    return min_sum;
}
int max_kadane(vector<int> &arr)
{
    int n = arr.size();
    int max_sum = arr[0];
    int curr_sum = arr[0];
    for (int i = 1; i < n; i++)
    {
        curr_sum = max(curr_sum + arr[i], arr[i]);
        max_sum = max(max_sum, curr_sum);
    }
    return max_sum;
}

int circular_sum(vector<int> &arr)
{
    int n = arr.size();
    int normal_subarray_sum = max_kadane(arr);
    if (normal_subarray_sum < 0)
    {
        // means all elements are negative
        return normal_subarray_sum;
    }
    int min_kadane_sum = min_kadane(arr);
    int total_sum = arr[0];
    for (int i = 1; i < n; i++)
    {
        total_sum += arr[i];
    }
    return total_sum;
}
int efficient_helper_kadane(vector<int> &arr)
{
    // standard kadane
    int n = arr.size();
    int max_sum =arr[0];
    int curr_sum = arr[0];
    for (int i = 1; i < n; i++)
    {
        curr_sum = max(curr_sum + arr[i], arr[i]);
        max_sum = max(max_sum, curr_sum);
    }
    return max_sum;
}
int efficient_circular_sum(vector<int> arr)
{
    // main fuction to calculate circular sum in big O(n) time.
    int n = arr.size();
    int normal_sum = efficient_helper_kadane(arr);
    if (normal_sum < 0)
        return normal_sum;
    int arr_total = 0; // will store the sum of all the array elements
    for (int i = 0; i < n; i++)
    {
        // will do 2 things in this loop
        arr_total += arr[i]; //  - compute the total sum of all the elements
        arr[i] = -arr[i];    //  - and then inverting all the elements once they have been counted in the total
        // so as to calculate the min_sum_subarray using the same standard kadane function
    }
    int wrap_sum = arr_total + efficient_helper_kadane(arr); // will calculate the min sum subarray..
    // used '-' because this min sum subarray is computed after inverting all the elements in the original
    // array, so to nullify the effect of that inversion we add instead of subtracting.
    return max(wrap_sum, normal_sum);
}
int main()
{
    // vector<int> arr = {10, 5, -5};
    // vector<int> arr = {5, -2, 3, 4};
    vector<int> arr = {3, -4, 5, 6, -8, 7};
    // cout << "Maximum Sum is: " << maxSum(arr);
    cout << "Maximum Sum is: " << efficient_circular_sum(arr);
    // cout << "Maximum Sum is: " << circular_sum(arr);
    return 0;
}
