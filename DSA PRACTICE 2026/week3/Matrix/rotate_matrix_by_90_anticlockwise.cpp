#include <iostream>
#include <vector>
using namespace std;
void fun1(vector<vector<int>> &m)
{
    int r = m.size();
    // Assume matrix is a square matrix always
    int c = m[0].size();
    if (c != r)
        return;
    vector<vector<int>> temp;
    for (int i = r - 1; i >= 0; i--)
    {
        vector<int> row;
        for (int j = 0; j < r; j++)
        {
            row.push_back(m[j][i]);
        }
        temp.push_back(row);
    }
    for (auto row : temp)
    {
        for (int num : row)
            cout << num << " ";
        cout << endl;
    }
    cout << endl;
}
void fun2(vector<vector<int>> &m)
{
    int r = m.size();
    // Assume matrix is a square matrix always
    int c = m[0].size();
    if (c != r)
        return;
    vector<vector<int>> temp(r, vector<int>(r, 0)); // initializes a matrix of r * r(colums) with elements equal 0
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < r; j++)
        {
            temp[r - j - 1][i] = m[i][j];
        }
    }
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < r; j++)
            m[i][j] = temp[i][j];
    }
    for (auto row : m)
    {
        for (int num : row)
            cout << num << " ";
        cout << endl;
    }
    cout << endl;
}
void transpose(vector<vector<int>> &m)
{
    // this will find the transpose of matrix m
    int r = m.size();
    for (int i = 0; i < r; i++)
        for (int j = i + 1; j < r; j++)
            swap(m[i][j], m[j][i]);
}
void fun3(vector<vector<int>> &m)
{
    int r = m.size();
    // Assume matrix is a square matrix always
    int c = m[0].size();
    if (c != r)
        return;

    transpose(m);                   // transpose the matrix
    for (int i = 0; i < r / 2; i++) // reverse the individual rows(ie 1st row with the last row and 2nd row with 2nd last row and so on..)
    {
        swap(m[i], m[r - i - 1]); // will swap the entire ith row with (r-i-1)th row

        /*
        // instead of swapping the entire row at once we could have also reversed the individual elements of each column
        // we could use a simple reverse algo to reverse the entire column
        // to do so:
        int low = i;
        int high = r - i - 1;
        while(low<high)
        {
            swap(m[low][i], m[high][i]); // i : tells the column no which remains same with a col
            low++;
            high--;
        }
        */
    }
    for (auto row : m)
    {
        for (int num : row)
            cout << num << " ";
        cout << endl;
    }
    cout << endl;
}
int main()
{
    // vector<vector<int>> m = {{4, 6, 2}, {2, 4, 1}, {1, 3, 2}};
    vector<vector<int>> m = {{4, 6, 2, 5}, {2, 4, 1, 0}, {1, 3, 2, 3}, {4, 9, 7, 6}};
    fun1(m);
    // fun2(m);
    fun3(m);
    return 0;
}