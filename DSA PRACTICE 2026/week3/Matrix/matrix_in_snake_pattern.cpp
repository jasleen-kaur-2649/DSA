#include <iostream>
#include <vector>
using namespace std;
void print(vector<vector<int>> &M)
{
    int r = M.size();
    int c = M[0].size();
    for (int i = 0; i < r; i++)
    {
        if (i & 1) // if odd
        {
            // means right to left printing
            for (int j = c - 1; j >= 0; j--)
                cout << M[i][j] << " ";
        }
        else
        {
            for (int j = 0; j < c; j++)
                cout << M[i][j] << " ";
        }
    }
}
int main()
{
    vector<vector<int>> arr = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}, {13, 14, 15, 16}};
    print(arr);
    return 0;
}