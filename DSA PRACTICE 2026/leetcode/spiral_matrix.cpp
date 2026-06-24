#include <iostream>
#include <vector>
using namespace std;
void printMatrix(vector<vector<int>> &matrix)
{
    int rows = matrix.size();
    int cols = matrix[0].size();
    int top = 0;
    int left = 0;
    int bottom = rows - 1;
    int right = cols - 1;
    vector<int> res;
    while (left <= right && top <= bottom)
    {
        // move left to right
        for (int i = left; i <= right; i++)
            res.push_back(matrix[top][i]);
        top++;
        // move top to bottom
        for (int i = top; i <= bottom; i++)
            res.push_back(matrix[i][right]);
        right--;

        if (top <= bottom)
            // move right to left
            for (int i = right; i >= left; i--)
                res.push_back(matrix[bottom][i]);
        bottom--;

        if (left <= right)
            // move bottom to top
            for (int i = bottom; i >= top; i--)
                res.push_back(matrix[i][left]);
        left++;
    }
    for (int el : res)
        cout << el << " ";
    cout << endl;
}
int main()
{
    vector<vector<int>> matrix = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}};
    printMatrix(matrix);
    return 0;
}