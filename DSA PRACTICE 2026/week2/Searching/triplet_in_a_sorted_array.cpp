// given is a sorted array
// task is to find if there's triplet present in the array that adds upto sum
#include <iostream>
#include <vector>
using namespace std;
bool fun1(vector<int> &arr, int n, int sum)
{
    // naive
    for (int i = 0; i < n - 2; i++)
        for (int j = i + 1; j < n - 1; j++)
            for (int k = j + 1; k < n; k++)
                if (arr[i] + arr[j] + arr[k] == sum)
                    return true;
    return false;
}
bool twoPointer(vector<int> &arr, int left, int right, int sum)
{
    // int start = 0;
    // int end = n - 1;
    while (left < right)
    {
        if (arr[left] + arr[right] == sum)
            return true;
        else if (arr[left] + arr[right] < sum)
            left++;
        else
            right++;
    }
    return false;
}
void fun2(vector<int> &arr, int n, int sum)
{
    // a better approach
    vector<vector<int>> res;
    for (int i = 0; i < n - 2; i++)
    {
        int newSum = sum - arr[i];
        int start = i + 1;
        int end = n - 1;
        while (start < end)
        {
            if (arr[start] + arr[end] == newSum)
            // return true;
            {
                res.push_back({arr[i], arr[start++], arr[end--]});
                // cout << arr[start] << " " << arr[end] << " " << arr[i];
                // return;
            }
            else if (arr[start] + arr[end] > newSum)
                end--;
            else
                start++;
        }
    }
    // return false;
    if (res.empty())
    {
        cout << "No such triplet exist..";
        return;
    }
    for (auto triplet : res)
    {
        for (int el : triplet)
            cout << el << " ";
        cout << "   ";
    }
}
int main()
{
    vector<int> arr = {1, 2, 3, 4, 5, 6};
    int n = arr.size();
    int sum =9;
    cout << boolalpha << fun1(arr, n, sum) << endl;
    // cout << boolalpha << fun2(arr, n, sum) << endl;
    fun2(arr, n, sum);
    return 0;
}