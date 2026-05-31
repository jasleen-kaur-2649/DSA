#include <iostream>
#include <vector>
using namespace std;
void multiply(vector<vector<int>> &A, vector<vector<int>> &B)
{
    int rowsA = A.size();
    int colsA = A[0].size();
    int rowsB = B.size();
    int colsB = B[0].size();
    if (rowsB != colsA)
        return;
    for (int i = 0; i < rowsA; i++)
    {
        for (int j = 0; j < colsB; j++)
        {
            int sum = 0;
            for (int k = 0; k < rowsB; k++)
            {
                sum += A[i][k] * B[k][j];
            }
            cout << sum << " ";
        }
        cout << endl;
    }
}
int main()
{
    // vector<vector<int>> A = {{5, 6}, {8, 9}};
    // vector<vector<int>> B = {{1, 2}, {4, 5}};
    vector<vector<int>> A = {{5,6,4},{2,3,4}};
    vector<vector<int>> B = {{2,1},{3,1},{6,1}};
    multiply(A, B);
    return 0;
}