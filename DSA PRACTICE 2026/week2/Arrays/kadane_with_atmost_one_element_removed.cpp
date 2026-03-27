#include <iostream>
#include <vector>
using namespace std;
void exKadane(vector<int> &arr)
{
    // wrote while testing and learning
    int n = arr.size();
    vector<int> forward(n);
    vector<int> backward(n);
    forward[0] = arr[0];
    int fRes = forward[0];
    for (int i = 1; i < n; i++)
    {
        forward[i] = max(forward[i - 1] + arr[i], arr[i]);
        fRes = max(forward[i], fRes);
    }
    cout << "\nForward: ";
    for (auto j : forward)
        cout << j << " ";
    // cout << "\nMaxSum Subarray is: " << fRes;

    backward[n - 1] = arr[n - 1];
    // int bRes = 0;
    for (int i = n - 2; i >= 0; i--)
    {
        backward[i] = max(backward[i + 1] + arr[i], arr[i]);
        // bRes = max(backward[i], bRes);
    }
    cout << "\nBackward: ";
    for (auto j : backward)
        cout << j << " ";

    // cout<<"\nMaxSum Subarray is: "<<nRes;
    int result = fRes;
    for (int i = 1; i < n - 1; i++)
    {
        int curr = forward[i - 1] + backward[i + 1];
        result = max(curr, result);
    }
    cout << "\nResult: " << result;
}
int fun2(vector<int> &arr)
{
    // practise
    int n = arr.size();
    if (n == 1)
        return arr[0];
    // for forward array...
    vector<int> fwd(n);
    fwd[0] = arr[0];
    int normalResult = fwd[0];
    for (int i = 1; i < n; i++)
    {
        fwd[i] = max(fwd[i - 1] + arr[i], arr[i]);
        normalResult = max(fwd[i], normalResult);
    }
    if (normalResult < 0)
        return normalResult;
    // for backward array...
    vector<int> bwd(n);
    bwd[n - 1] = arr[n - 1];
    for (int i = n - 2; i >= 0; i--)
    {
        bwd[i] = max(bwd[i + 1] + arr[i], arr[i]);
    }
    // for special case.. maximum sum subarray with one removal allowed
    int currSum;
    int specialResult = normalResult;
    for (int i = 1; i < n - 1; i++)
    {
        currSum = fwd[i - 1] + bwd[i + 1];
        specialResult = max(specialResult, currSum);
    }
    return specialResult;
}
int fun3(vector<int> &arr)
{
    int n = arr.size();
    if (n == 1)
        return arr[0];
    int oneDel = INT_MIN;
    int noDel = arr[0];
    int result = arr[0];
    for (int i = 1; i < n; i++)
    {
        int extend = (oneDel==INT_MIN)? INT_MIN : oneDel + arr[i];
        oneDel = max(noDel, extend);
        // noDel : we are deleting arr[i] and keeping the result of subarray
        // ending at i-1..
        // oneDel+ arr[i] means we're not using remove and simply extending the subarray
        // because we already used

        noDel = max(noDel + arr[i], arr[i]);
        // this is the normal kadane
        // that says : either extend the current subarray or start a new subarray
        result = max(result, max(noDel, oneDel));
    }
    return result;
}
int main()
{
    // vector<int> arr = {1, 2, -1, 23, 5, -8, 1};
    vector<int> arr = {1, -2, 0, 3};
    // cout << exKadane(arr);
    cout << fun3(arr);
    // exKadane(arr);
    return 0;
}