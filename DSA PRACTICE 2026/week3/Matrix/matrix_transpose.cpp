#include <iostream>
#include <vector>
using namespace std;
void fun1(vector<vector<int>> &a)
{
    int r = a.size();
    int c = a[0].size();
    vector<vector<int>> res;
    for (int i = 0; i < c; i++) // points the columns
    {
        vector<int> row(r, 0);
        for (int j = 0; j < r; j++)
        {
            row[j] = a[j][i];
        }
        res.push_back(row);
    }
    for (auto row : res)
    {
        for (int num : row)
        {
            cout << num << " ";
        }
        cout << endl;
    }
}
void fun2(vector<vector<int>> &a)
{
    int r = a.size();
    int c = a[0].size();
    if (r != c)
        return;
    for (int i = 0; i < r; i++)
        for (int j = i + 1; j < c; j++)
            swap(a[i][j], a[j][i]);

    cout << "Transpose: " << endl;
    for (auto row : a)
    {
        for (int num : row)
        {
            cout << num << " ";
        }
        cout << endl;
    }
}
int main()
{
    /* Assume the given array is always a square matrix*/
    // vector<vector<int>> A = {{5, 6}, {8, 9}};
    // vector<vector<int>> A = {{1, 2}, {4, 5}};
    vector<vector<int>> A = {{5, 6, 4}, {2, 3, 4}, {4, 10, 5}};
    // vector<vector<int>> A = {{2, 1}, {3, 1}, {6, 1}}; //non square matrix
    // fun1(A);
    fun2(A);
    return 0;
}