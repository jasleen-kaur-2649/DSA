#include <iostream>
#include <vector>
using namespace std;

void subsets(vector<int> arr, int n)
{
    vector<vector<int>> superset;
    int total = (1 << n);
    for (int i = 0; i < total; i++)
    {
        vector<int> subset;
        for (int j = 0; j < n; j++)
        {
            if (i & (1 << j))
                subset.push_back(arr[j]);
        }
        superset.push_back(subset);
    }

    for (auto i : superset)
    {
        cout << "[";
        for (auto j : i)
            cout << j;
        cout << "]";
    }
}
int main()
{
    vector<int> arr = {1, 2, 4};
    int n = arr.size();
    subsets(arr, n);
    return 0;
}