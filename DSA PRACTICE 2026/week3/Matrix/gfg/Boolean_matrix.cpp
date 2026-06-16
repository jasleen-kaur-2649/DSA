/*
Given a boolean matrix mat[], where each cell contains either 0 or 1, modify it such that if a
 matrix cell matrix[i][j] is 1 then all the cells in its ith row and jth column will become 1
*/
#include <iostream>
#include <vector>
using namespace std;
void fun1(vector<vector<bool>> &mat)
{
    // naive
    // time: 3* O(r*c) (2 traversals of matrix and 1 traversal of rowsAndColsTo1)
    // space : O(r*c)
    int r = mat.size();
    int c = mat[0].size();
    vector<pair<int, int>> rowsAndColsTo1;
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            if (mat[i][j]) // if it's a one
            {
                rowsAndColsTo1.push_back({i, j});
            }
        }
    }
    for (auto p : rowsAndColsTo1)
    {
        int row_no = p.first;
        int col_no = p.second;
        // fix row
        for (int i = 0; i < c; i++)
            if (!mat[row_no][i])
                mat[row_no][i] = 1;

        // fix col
        for (int j = 0; j < r; j++)
            if (!mat[j][col_no])
                mat[j][col_no] = 1;
    }

    // to print the matrix
    for (auto row : mat)
    {
        for (auto col : row)
            cout << col << " ";
        cout << endl;
    }
}

void fun2(vector<vector<bool>> &mat)
{
    // time: O(r*c) : 3 traversal of matrix
    // space : O(r*c)
    int r = mat.size();
    int c = mat[0].size();
    // create 2 arrays:
    // rowMarker: bool : tells which row will be modified to true;
    vector<bool> rowMarker(r, false);
    // colMarker: bool : tells which col will be modified to true;
    vector<bool> colMarker(c, false);

    // traverse the matrix
    // fill both the temp arrays
    // if mat[i][j] == true --> rowMarker[i] and colMarker[j] both will be modified to true;
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            if (mat[i][j]) // is true;
            {
                rowMarker[i] = true;
                colMarker[j] = true;
            }
        }
    }

    // now modifiy the array
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            if (rowMarker[i] || colMarker[j]) // if any of them is true --> then mat[i][j] will be modified to true
                mat[i][j] = true;
        }
    }
    // to print the matrix
    for (auto row : mat)
    {
        for (auto col : row)
            cout << col << " ";
        cout << endl;
    }
}

void fun3(vector<vector<bool>> &mat)
{
    int r = mat.size();
    int c = mat[0].size();
}
int main()
{
    // vector<vector<bool>> matrix = {
    //     {1, 0, 0, 1, 0, 1},
    //     {1, 0, 0, 1, 1, 0},
    //     {1, 0, 0, 0, 0, 0},
    //     {0, 0, 0, 0, 0, 0}};
    // vector<vector<bool>>matrix = {
    //     {1,0},
    //     {0,0}
    // };
    // fun1(matrix);
    fun2(matrix);
    return 0;
}