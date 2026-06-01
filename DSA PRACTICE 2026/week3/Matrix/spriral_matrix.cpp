#include <iostream>
#include <vector>
using namespace std;

void fun1(vector<vector<int>> &m)
{
    int top = 0;                 // top row
    int right = m[0].size() - 1; // last col
    int left = 0;                // first col
    int bottom = m.size() - 1;   // last row
    while (top <= bottom && left <= right)
    {
        // move from left to right in row - top
        for (int i = left; i <= right; i++)
            cout << m[top][i] << " ";
        top++; // because we have printed (top)th row

        // move from top to down in col - right
        for (int i = top; i <= bottom; i++)
            cout << m[i][right] << " ";
        right--; // because we have printed (right)th col

        if (top <= bottom)
        {
            // move from right to left in row - bottom
            for (int i = right; i >= left; i--)
                cout << m[bottom][i] << " ";
            bottom--; // becaue we have printed bottom - col
        }

        if (left <= right)
        {
            // move form bottom to top in col - left
            for (int i = bottom; i >= top; i--)
                cout << m[i][left] << " ";
            left++; // becaue we have printed col - left
        }
    }
}
int main()
{
    // vector<vector<int>> m = {{4, 6, 2}, {2, 4, 1}, {1, 3, 2}};
    // vector<vector<int>> m = {{4, 6, 2, 5}, {2, 4, 1, 0}, {1, 3, 2, 3}, {4, 9, 7, 6}};
    // vector<vector<int>> m = {{1, 2, 3,4}}; // having only one row
    vector<vector<int>> m = {{1}, {2}, {3}}; // having only one col
    // vector<vector<int>> m = {{1,2}, {3,4}, {5,6}};
    fun1(m);
    // fun2(m);
    return 0;
}