#include <iostream>
#include <vector>
using namespace std;
int maxproduct(vector<int> &arr)
{
    int n = arr.size();
    int maxp = arr[0];
    int minp = maxp;
    int result = maxp;
    int next;
    for (int i = 1; i < n; i++)
    {
        if (next < 0 )
        {
            swap(maxp, minp);
        }
        next = arr[i];
        maxp = max(maxp * next, next);
        minp = min(minp * next, next);
        result = max(result, maxp);
    }
    return maxp;
}
int main()
{
    vector<int> arr = {1, 2, 3, -2};
    // vector<int> arr = {-2, 2, -1, -3, 4, -5, 3};
    cout << maxproduct(arr);
    return 0;
}