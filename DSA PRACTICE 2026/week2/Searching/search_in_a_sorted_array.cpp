// the task is to tell if there's a pair present or not whose sum equals sum
// the array is sorted
#include <iostream>
#include <vector>
using namespace std;
bool fun1(vector<int> &arr, int n, int sum)
{
    // naive
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (arr[i] + arr[j] == sum)
                return true;
    return false;
}
bool fun2(vector<int> &arr, int n, int sum)
{
    int left = 0;
    int right = n - 1;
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
int main()
{
    vector<int> arr = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int n = arr.size();
    int sum = 20;
    cout << boolalpha << fun1(arr, n, sum) << endl;
    cout << boolalpha << fun2(arr, n, sum) << endl;
    return 0;
}