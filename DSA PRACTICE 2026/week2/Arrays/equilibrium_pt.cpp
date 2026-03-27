#include <iostream>
#include <vector>
using namespace std;
bool equi(vector<int> arr)
{
    // naive
    int n = arr.size();
    int left, right;
    for (int i = 0; i < n; i++)
    {
        left = 0;
        right = 0;
        for (int j = 0; j < i; j++)
            left += arr[j];
        for (int k = i + 1; k < n; k++)
            right += arr[k];
        if (left == right)
            return true;
    }
    return false;
}
bool equi2(vector<int> arr)
{
    // using sliding window approach by me
    int n = arr.size();
    int left = 0;
    int right = 0;
    for (int i = 0; i < n; i++)
        right += arr[i];
    if (left == right || left == right - arr[0])
        return true;
    right -= arr[0];
    for (int i = 1; i < n; i++)
    {
        left += arr[i - 1];
        right -= arr[i];
        if (left == right)
            return true;
    }
    return false;
}
bool equi3(vector<int> arr)
{
    // by sir
    int n = arr.size();
    int left = 0;
    int right = 0;
    for (int i = 0; i < n; i++)
    {
        right += arr[i];
    }
    if (left == right)
        return true;
    for (int i = 0; i < n; i++)
    {
        right -= arr[i];
        if (left == right)
            return true;
        left += arr[i];
    }
    return false;
}
bool equi4(vector<int> arr){
    // using prefix sum 
    int n = arr.size();
    int left= 0 ; int right = 0 ; 
    vector<int>prefix(n);
    prefix[0] = arr[0];
    for(int i=1; i<n;i++){
        prefix[i]= arr[i]+prefix[i-1];
    }
    if(prefix[n-1]==0) return true;
    for(int i = 0; i<n;i++){
        right = prefix[n-1] - prefix[i];
        if(left==right) return true;
        left = prefix[i];
    }
    return false;
}
int main()
{
    vector<int> arr = {3, 4, 8, -9, 20, 6};
    // vector<int> arr = {2, -2, 4};
    // vector<int> arr = {4, 2, 2};
    // vector<int> arr = {4};
    cout << boolalpha << equi4(arr);
    return 0;
}