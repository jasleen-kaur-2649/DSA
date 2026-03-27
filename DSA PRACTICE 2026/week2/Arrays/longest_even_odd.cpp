#include <iostream>
#include <vector>
using namespace std;

int longestEvenOdd(vector<int> arr)
{
    int n = arr.size();
    int max_count = INT_MIN;
    int count = 1;
    for (int i = 1; i < n; i++)
    {
        if ((arr[i] % 2) != (arr[i - 1] % 2))
        {
            count++;
        }
        else
        {
            max_count = max(max_count, count);
            count = 0;
        }
    }
    return max(max_count, count);
}
int main()
{
    // vector<int> arr = {10, 12, 14, 7, 8};
    vector<int> arr = {7, 10, 13, 14};
    // vector<int> arr = {10,12, 8, 4};
    cout << longestEvenOdd(arr);
    return 0;
}