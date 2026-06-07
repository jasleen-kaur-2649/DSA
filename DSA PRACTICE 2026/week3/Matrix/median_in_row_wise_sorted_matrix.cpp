#include <iostream>
#include <vector>
using namespace std;
int upperBound(vector<int> row, int col, int key)
{
    int low = 0;
    int high = col;
    while (low <= high)
    {
        int mid = (low + high) / 2;
        if (row[mid] <= key)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return low;
}
int median(vector<vector<int>> &m)
{
    int row = m.size() - 1;
    int col = m[0].size() - 1;
    int _min = m[0][0];
    int _max = m[0][col];
    for (int i = 1; i <= row; i++)
    {
        if (_min > m[i][0])
            _min = m[i][0];
        if (_max < m[i][col])
            _max = m[i][col];
    }
    int medianIdx = ((row + 1) * (col + 1)) / 2;
    while (_min <= _max)
    {
        int mid = (_min + _max) / 2;
        int smallerEquals = 0;
        for (int i = 0; i <= row; i++)
            smallerEquals += upperBound(m[i], col, mid);
        if (smallerEquals <= medianIdx)
            _min = mid + 1;
        else
            _max = mid - 1;
    }
    return _min;
}
int main()
{
    vector<vector<int>> m = {{1, 3, 5}, {2, 6, 9}, {3, 6, 9}};
    cout << "Median is " << median(m);
    return 0;
}