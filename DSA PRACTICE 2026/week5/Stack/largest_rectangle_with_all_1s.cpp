#include <iostream>
#include <vector>
#include <stack>
using namespace std;

void fun1(vector<vector<int>> &mat)
{
    int rows = mat.size();
    int cols = mat[0].size();
    int maxArea = 0;
    // for every cell, at (i,j) check all the rectangles that can start from here
    //(ie. this cell will be the topleft corner of the rectangle)
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            // for each cell, at (i,j)
            if (mat[i][j] == 0)
                continue;
            int r = i;
            int flag = cols;
            int area = 0;
            while (r < rows)
            {
                int c = j;
                int width = 0;
                // move in the col
                while (c < flag && mat[r][c] == 1)
                {
                    width++;
                    c++;
                }
                if (c < flag && mat[r][c] != 1)
                {
                    flag = c; // we'll calculate area upto this only
                }
                area = max(area, (r - i + 1) * width);
                r++;
            }
            maxArea = max(maxArea, area);
        }
    }
    cout << "\nMax area : " << maxArea;
}

int subFun2(vector<int> &arr)
{
    int n = arr.size();
    stack<int> stk;
    int maxArea = 0;
    for (int i = 0; i < n; i++)
    {
        while (!stk.empty() && arr[stk.top()] >= arr[i])
        {
            int topIdx = stk.top();
            stk.pop();
            int currArea = arr[topIdx] * ((stk.empty()) ? i : i - stk.top() - 1);
            maxArea = max(maxArea, currArea);
        }
        stk.push(i);
    }

    while (!stk.empty())
    {
        int topIdx = stk.top();
        stk.pop();
        int currArea = arr[topIdx] * ((stk.empty()) ? n : n - stk.top() - 1);
        maxArea = max(maxArea, currArea);
    }
    return maxArea;
}
void fun2(vector<vector<int>> &mat)
{
    int rows = mat.size();
    int cols = mat[0].size();
    vector<int> base(cols, 0);
    int maxArea = 0;
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
            base[j] = (mat[i][j] == 0) ? 0 : base[j] + 1; // update base
        maxArea = max(maxArea, subFun2(base));
    }
    cout << "\nMax rectangular 1s are : " << maxArea;
}
int main()
{
    vector<vector<int>> arr = {
        {0, 1, 1, 0},
        {1, 1, 1, 0},
        {0, 1, 1, 0},
        {0, 1, 0, 0}};
    fun1(arr);
    fun2(arr);
    return 0;
}