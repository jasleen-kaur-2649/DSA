#include <iostream>
#include <vector>
using namespace std;

bool fun(vector<int> &arr, int target)
{
    int n = arr.size();
    int currSum = 0;
    for (int i = 0; i < n; i++)
    {
        currSum = 0;
        for (int j = i; j < n; j++)
        {
            currSum += arr[j];
            if (currSum == target)
            {
                return true;
            }
        }
    }
    return false;
}
/*
bool fun2(vector<int> &arr, int target)
{
    // tried using kadane here but that won't work
    // as kadane basically sees if adding the current element increse or reduce the sum
    int n = arr.size();
    int curr_sum = 0;
    for (int i = 0; i < n; i++)
    {
        if (curr_sum == target)
        {
            return true;
        }
        else if (curr_sum + arr[i] > target)
        {
            curr_sum = arr[i];
        }
        else
        {
            curr_sum += arr[i];
        }
    }
    return false;
}
*/

bool fun1(vector<int> &arr, int target)
{
    // variable size sliding window
    int n = arr.size();
    int start = 0;
    int currSum = 0;
    for (int end = 0; end < n; end++)
    {
        if (currSum < target) // include arr[i]
            currSum += arr[end];
        while (currSum > target && start <= end)
        { // invalid element in the window so remove arr[start]
            currSum -= arr[start];
            start++;
        }
        if (currSum == target)
            return true;
    }
    return false;
}
int main()
{
    vector<int> arr = {1, 4, 10, 45,20, 3, 10, 5};
    int target = 33;
    cout << boolalpha << fun1(arr, target);
    return 0;
}