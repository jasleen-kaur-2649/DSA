// re-arrange the matrix such that all the rows and col have same sum
// the task is to return the minimum no. of operations required to do so
// the maximum increment allowed per operation is 1;
#include <iostream>
#include <vector>
using namespace std;
// class myPair
// {
// public:
//     int first; //stores : rowSum
//     int second; //stores : colSum
//     myPair()
//     {
//         this->first = 0;
//         this->second = 0;
//     }
// };
void fun1(vector<vector<int>> &mat)
{
    int row = mat.size();
    int col = mat[0].size();
    if (row != col)
        // return 0; // we are dealing with square matrices only
        return;
    // vector<myPair> temp(row);
    vector<pair<int, int>> temp(row, {0, 0});
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < row; j++)
        {
            temp[i].first += mat[i][j];
            temp[i].second += mat[j][i];
        }
    }
    int maxSum = INT_MIN;
    for (auto sumVal : temp)
    {
        maxSum = max(maxSum, max(sumVal.second, sumVal.first));
    }
    int operations = 0;
    for (auto sumVal : temp)
    {
        operations += maxSum - sumVal.first; // each col must be incremented by maxSum - sumVal.first
        // incrementing by 1 means 1 operation;
        // or
        // operations += maxSum - sumVal.second;
    }

    cout << "\nthe minimum no. of opn's needed are : " << operations;
}
void fun2(vector<vector<int>> &mat)
{
    int row = mat.size();
    int col = mat[0].size();
    // 0. initialize maxSum : INT_MIN
    // 1. compute maxSum across all rows
    // 2. compute maxSum across all cols
    // 3. return operations as mininmum no. of operations required to balance the array.
    int maxSum = INT_MIN;
    for (int i = 0; i < row; i++)
    {
        int rowSum = 0; // store the sum across each rows
        int colSum = 0; // store the sum across each cols
        for (int j = 0; j < col; j++)
        {
            rowSum += mat[i][j]; //
            colSum += mat[j][i];
        }
        maxSum = max(maxSum, max(rowSum, colSum));
    }
    int operations = 0;
    for (int i = 0; i < row; i++)
    {
        int rowSum = 0;
        for (int j = 0; j < col; j++)
            rowSum += mat[i][j];
        operations += maxSum - rowSum; // means we need to increment each row by corresponding value of maxSum - rowSum;
    }
    cout << "\nthe minimum no. of opn's needed are : " << operations;
}
int main()
{
    // vector<vector<int>> mat = {
    //     {3, 4},
    //     {4, 5}};
    vector<vector<int>> mat = {
        {1, 2, 3},
        {4, 2, 3},
        {3, 2, 1}};
    fun1(mat);
    fun2(mat);
    return 0;
}