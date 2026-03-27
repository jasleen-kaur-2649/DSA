#include <iostream>
#include <vector>
using namespace std;
void subsets(vector<int> &arr, vector<vector<int>> &res, vector<int> currentsubset, int l)
{
    if (l == 0)
    {
        res.push_back(currentsubset);
        return;
    }
    currentsubset.push_back(arr[l - 1]);
    subsets(arr, res, currentsubset, l - 1);
    currentsubset.pop_back();
    subsets(arr, res, currentsubset, l - 1);
}
int main()
{
    vector<int> arr = {1, 3, 2, 0};
    vector<vector<int>> res;
    vector<int> currentsubset;
    int l = size(arr);
    subsets(arr, res, currentsubset, l);
    for (auto i : res)
    {
        for (auto j : i)
            cout << j;
        cout << " ";
    }

    return 0;
}