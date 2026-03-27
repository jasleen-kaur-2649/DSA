#include <iostream>
#include <vector>
using namespace std;
int maxProfit(vector<int> &arr)
{
    int n = arr.size();
    int maxp = 0;
    int bestBuy = arr[0];
    for (int i = 1; i < n; i++)
    {
        if (bestBuy < arr[i])
            maxp = max(maxp, arr[i] - bestBuy);
        bestBuy = min(bestBuy, arr[i]);
    }
    return maxp;
}
int main()
{
    // vector<int> arr = {7, 1, 5, 3, 6, 4};
    // vector<int> arr = {1, 5, 3, 8, 12};
    // vector<int> arr={30,20,10};
    // vector<int> arr = {10, 20, 30};
    vector<int> arr = {1, 5, 3, 1, 2, 8};
    cout << maxProfit(arr);
    return 0;
}