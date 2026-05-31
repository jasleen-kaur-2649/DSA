#include <iostream>
#include <vector>
using namespace std;
void traverse(vector<vector<int>> &a)
{
    int r = a.size() - 1;
    int c = a[0].size() - 1;
    // print first row left to right
    if (r == 0) // there is only one row
    {
        for (int i = 0; i <= c; i++)
        {
            cout << a[0][i] << " ";
        }
        return;
    }
    if (c == 0) // there is only one column
    {
        for (int i = 0; i <= r; i++)
        {
            cout << a[i][0] << " ";
        }
        return;
    }
    for (int i = 0; i < c; i++)
    {
        cout << a[0][i] << " ";
    }
    // print last column top to bottom
    for (int i = 0; i < r; i++)
    {
        cout << a[i][c] << " ";
    }
    // print last row right to left
    for (int i = c; i > 0; i--)
    {
        cout << a[r][i] << " ";
    }
    // print first column bottom to top
    for (int i = r; i > 0; i--)
    {
        cout << a[i][0] << " ";
    }
}
int main()
{
    vector<vector<int>> arr = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}, {13, 14, 15, 16}};
    // vector<vector<int>> arr = {{1}, {2}, {3}};
    // vector<vector<int>>arr={{1,2,3}};
    traverse(arr);
    return 0;
}