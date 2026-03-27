/*
this program returns the sum of the array elements
*/
#include <iostream>
#include <vector>
using namespace std;
int _sum(vector<int> &arr, int l, int i = 0, int sum = 0)
{
    if (i == l)
        return sum;
    return max(_sum(arr, l, i + 1, sum), _sum(arr, l, i + 1, sum + arr[i]));
}

int main()
{
    vector<int> arr = {-1, 2, 3, 5, -4, 5, 10, 5};
    // vector<int> arr = {-2,-3, 4, -1, -2, 1, 5, -3};
    // vector<int> arr = {2,3,-8,7,-1,2,3};
    // vector<int> arr = {5, -1, 8, 2};
    int l = arr.size();
    int result = _sum(arr, l);
    cout << result << endl;
    return 0;
}