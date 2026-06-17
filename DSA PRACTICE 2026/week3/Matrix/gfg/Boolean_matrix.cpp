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
    // most optimized approach
    // here, the trick is : we keep track of the rows and cols to be modified by storing the 
    // the corresponding info in the first row and col.
    int r = mat.size();
    int c = mat[0].size();
    bool col0  = false; //this tells if the first col will be modified or not
    // traverse the matrix:
    // to set the 0th row and col
    for(int i = 0; i<r; i++) //traverse each row
    {
        if(mat[i][0]) //if 0th col has 1 then this col will be updated to 1
            col0 = true;
        for(int j = 1; j<c; j++){
            if(mat[i][j])//if an elements is 1 then its row and col will be 1 too
            {
                mat[i][0] = true;
                mat[0][j] = true;
                // mark the 0th row and col for the corresponding element..
            }
        }

    }

    // now traverse the  matrix in reverse order
    // and modify the matrix as per the 0th row and col..
    for(int i = r-1; i>=0; i--){
        for(int j = c-1; j>=1;j--){
            if(mat[i][0] || mat[0][j]) //if any of them is 1 then the current mat[i][j] will become 1
            mat[i][j] = true;
        }
        // why col0 here?
        // we use the mat[i][0]'s initial value to update all the other values for row i 
        // and then, we update the mat[i][0]'s value as updating it here won't affect other in the same row
        if(col0) //if 0th col is 1 then mat[i][0] will be 1 too
            mat[i][0] = true;
    }

    for(auto&row :mat){
        for(auto col : row)
            cout<<col <<" ";
        cout<<endl;
    }
}
int main()
{
    // vector<vector<bool>> matrix = {
    //     {1, 0, 0, 1, 0, 1},
    //     {1, 0, 0, 1, 1, 0},
    //     {1, 0, 0, 0, 0, 0},
    //     {0, 0, 0, 0, 0, 0}};
    vector<vector<bool>>matrix = {
        {1,0},
        {0,0}
    };
    // fun1(matrix);
    fun3(matrix);
    return 0;
}