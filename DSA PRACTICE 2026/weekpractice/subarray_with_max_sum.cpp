#include <iostream>
#include <vector>
using namespace std;
void maxSumSub1(vector<int> &arr, int n)
{
    int sum, res = arr[0];
    int start = 0, end = 0;
    for (int i = 0; i < n; i++)
    {
        sum = 0;
        for (int j = i; j < n; j++)
        {
            sum += arr[j];
            if (sum > res)
            {
                res = sum;
                start = i;
                end = j;
            }
        }
    }

    for (int i = start; i <= end; i++)
    {
        cout << arr[i] << " ";
    }
}

void maxSumSub2(vector<int> &arr, int n)
{
    int currSum = arr[0];
    int maxSum = arr[0];
    int start = 0, end = 0;
    int tempStart = start;
    for (int i = 1; i < n; i++)
    {
        if (currSum + arr[i] > arr[i])
        { // extend previous sum
            currSum += arr[i];
        }
        else
        {
            currSum = arr[i]; // start a new sum
            tempStart = i;           
        }
        if (currSum > maxSum)
        {
            maxSum = currSum;
            start = tempStart;
            end = i;
        }
    }
    for (int i = start; i <= end; i++)
    {
        cout << arr[i] << " ";
    }
}
int main()
{
    // vector<int> arr = {-2, -3, 4, -1, -2, 1, 5, -3};
    vector<int> arr = {3,2,-1,1,0};
    // vector<int> arr = {2, -1, 2, 3, -10, 4, 5};
    // vector<int> arr = {4, -1, 2, 1, -5, 4};
    // vector<int> arr = {-2, -5, 6, -2, -3, 1, 5, -6};
    int n = arr.size();
    maxSumSub1(arr, n);
    cout << endl;
    maxSumSub2(arr, n);
    return 0;
}