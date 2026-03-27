#include <iostream>
#include <vector>
#include <math.h>
using namespace std;
void fun1(int n)
{
    vector<vector<int>> res(n);
    for (int i = 0; i < n; i++)
    {
        res[i].resize(i + 1);
        res[i][0] = 1;
        res[i][i] = 1;
        for (int j = 1; j <= i / 2; j++)
        {
            res[i][j] = res[i - 1][j - 1] + res[i - 1][j];
            if (j != i - j)
            {
                res[i][i - j] = res[i][j];
            }
        }
    }
    for (auto outer : res)
    {
        for (int k : outer)
        {
            cout << k << " ";
        }
        cout << endl;
    }
}

void fun2(int rows)
{
    vector<vector<int>> res;
    for (int i = 0; i < rows; i++)
    {
        vector<int> row(i + 1);
        row[0] = 1;
        row[i] = 1;
        for (int j = 1; j <= i / 2; j++)
        {
            row[j] = res[i - 1][j - 1] + res[i - 1][j];
            if (j != i - j)
                row[i - j] = row[j];
        }
        res.push_back(row);
    }
    for (auto row : res)
    {
        for (int col : row)
            cout << col << " ";
        cout << endl;
    }
}
void genRow(int row)
{
    // we're using row(0-based indexing / position)
    long long res = 1;
    cout << res << " ";
    for (int col = 0; col < row; col++)
    {
        res *= (row - col);
        res /= (col + 1);
        cout << res << " ";
    }
    cout << endl;
}
vector<int> generateRow(int row)
{
    vector<int> result;
    int res = 1;
    result.push_back(res);
    for (int col = 1; col <= row; col++)
    {
        res *= (row - col + 1);
        res /= (col);
        result.push_back(res);
    }
    return result;
}

void generatePascal(int row)
{
    vector<vector<int>> result;
    for (int i = 0; i < row; i++)
    {
        result.push_back(generateRow(i));
    }
    for (auto outer : result)
    {
        for (int inner : outer)
        {
            cout << inner << " ";
        }
        cout << endl;
    }
}
void fun3(int rows)
{
    for (int i = 0; i < rows; i++)
    {
        genRow(i);
    }
}
int main()
{
    int rows = 5;
    // fun1(rows);
    // cout << endl;
    // fun2(rows);
    // cout << endl;
    // fun3(rows);
    generatePascal(rows);
    return 0;
}