// kadane with exactly one deletion
#include <iostream>
#include <vector>
using namespace std;
int maxSum(vector<int> &arr)
{
    int n = arr.size();
    if (n == 1)
        return 0;
    int one_del = 0;
    int no_del = arr[0];
    // int result = arr[0];
    int result = INT_MIN;
    for (int i = 1; i < n; i++)
    {
        one_del = max(no_del, one_del + arr[i]);
        no_del = max(no_del + arr[i], arr[i]);
        result = max(result, one_del);
    }
    return result;
}
int main()
{
    // vector<int> arr = {1, -2, -1, 3, 4, -4, 23};
    // vector<int> arr = {1, 2, 3};
    // vector<int> arr = {-1, 5, -2};
    vector<int> arr = {3, -1};
    cout << maxSum(arr);
    return 0;
}