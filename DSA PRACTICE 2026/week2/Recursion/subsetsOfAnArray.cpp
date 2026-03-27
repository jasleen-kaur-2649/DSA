/*Input: [1, 2, 3]
Output: [], [1], [2], [3], [1,2], [1,3], [2,3], [1,2,3]*/ \
#include<iostream>
#include <string>
#include <vector>
using namespace std;
void subsets(int arr[], vector<string> &res, int l, string currentsubset)
{
    if (l == 0)
    {
        res.push_back(currentsubset);
        return;
    }
    subsets(arr, res, l - 1, currentsubset);
    currentsubset += to_string(arr[l - 1]);
    subsets(arr, res, l - 1, currentsubset);
}
void subsets2(int arr[], vector<vector<int>> &res, int l, vector<int> &currentsubset)
{
    if (l == 0)
    {
        res.push_back(currentsubset);
        return;
    }
    currentsubset.push_back(arr[l - 1]);
    subsets2(arr, res, l - 1, currentsubset);
    currentsubset.pop_back();
    subsets2(arr, res, l - 1, currentsubset);
}
int main()
{
    int arr[] = {1, 2, 3};
    // vector<string> s;
    // subsets(arr, s, 3, "");
    vector<vector<int>> result;
    vector<int> cs;
    subsets2(arr, result, 3, cs);
    for (vector<int> i : result)
    {
        for (auto j : i)
            cout << j;
        cout << " ";
    }
    return 0;
}