#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int fun1(vector<int> chocolates, int kids)
{
    int packets = chocolates.size();
    if (packets < kids)
        return 0;
    sort(chocolates.begin(), chocolates.end());
    int minDiff = INT_MAX;
    for (int i = kids - 1; i < packets; i++)
        minDiff = min(minDiff, chocolates[i] - chocolates[i - kids + 1]);
    return minDiff;
}
int main()
{
    // vector<int> chocolates = {7, 3, 2, 4, 9, 12, 56};
    vector<int> chocolates = {3, 4, 1, 9, 56, 7, 9, 12};
    int kids = 5;
    cout << fun1(chocolates, kids);
    return 0;
}