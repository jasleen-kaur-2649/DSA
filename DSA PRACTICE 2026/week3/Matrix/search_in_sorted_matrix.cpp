// the matrix is sorted in row-wise as well as col-wise..
#include <iostream>
#include <vector>
using namespace std;
void fun1(vector<vector<int>> &m, int key)
{
    // naive approach: linear search O(n^2)
    int r = m.size();
    int c = m[0].size();
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
        {
            if (key == m[i][j])
            {
                cout << "Key found at [" << i << " , " << j << " ] " << endl;
                return;
            }
        }
    cout << "Key not found.." << endl;
}
int binarySearch(vector<int> &mr, int start, int end, int key)
{
    int low = start;
    int high = end;
    while (low <= high)
    {
        int mid = low + (high - low) / 2;
        if (key == mr[mid])
        {
            return mid;
        }
        else if (key < mr[mid])
        {
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
    }
    return -1;
}
void fun2(vector<vector<int>> &m, int key)
{
    // slightly efficient : using binary search
    // complexity: O(rows) * O(logc)
    int r = m.size() - 1;
    int c = m[0].size() - 1;
    // for each row check whether key belongs to that row or not
    for (int i = 0; i <= r; i++)
    {
        int idx = binarySearch(m[i], 0, c, key);
        if (idx != -1)
        {
            cout << "Key found at [" << i << " , " << idx << "]" << endl;
            return;
        }
    }
    cout << "Key not found.." << endl;
}
void fun3(vector<vector<int>> &m, int key)
{
    int i = 0;
    int r = m.size() - 1;
    int j = m[i].size() - 1;
    if (key < m[0][0] || m[r][j] < key)
    {
        cout << "Key not found.." << endl;
        return;
    }
    while (i <= r && j >= 0)
    {
        if (key == m[i][j])
        {
            cout << "Key found at [" << i << " , " << j << "]" << endl;
            return;
        }
        else if (key < m[i][j])
            j--;
        else
            i++;
    }
    cout << "Key not found.." << endl;
}
int main()
{
    vector<vector<int>> m = {{10, 20, 30, 40}, {15, 25, 35, 45}, {27, 29, 37, 48}, {32, 33, 39, 50}};
    // vector<vector<int>> m = {{10, 20, 30, 40}, {15, 25, 35, 45}, {27, 29, 37, 48}, {32, 33, 39, 50}};
    int key = 60;
    // int key = 100;
    // fun2(m, key);
    fun3(m, key);
    return 0;
}