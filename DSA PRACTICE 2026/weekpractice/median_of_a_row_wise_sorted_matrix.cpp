#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
void fun1(vector<vector<int>> &m)
{
    // naive : O(r*c log r*c)
    // assume matrix is always of odd size ie. r*c is odd so that there's only one middle element.
    int r = m.size();
    int c = m[0].size();
    int med_idx = (r * c) / 2;
    vector<int> temp;
    // create the auxiliary array
    for (int i = 0; i < r; i++) // O(r * c)
    {
        for (int j = 0; j < c; j++)
        {
            temp.push_back(m[i][j]);
        }
    }
    // sort the temp array
    sort(temp.begin(), temp.end()); // O(r*c log r*c)

    // return the middle element.
    cout << "Median : " << temp[med_idx];
}
// the above method doesn't take advantage of the fact that the rows are sorted

int upperBound(vector<int> &row, int c, int key)
{
    // this fxn will return the index of the element which is just greater than the key
    // or we can say it returns the no. of elements that are smaller than the key
    int low = 0;
    int high = c;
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
int smallerEqualCounter(vector<vector<int>> &m, int key)
{
    int count = 0;
    int r = m.size() - 1;
    int c = m[0].size() - 1;
    for (int i = 0; i <= r; i++)
    {
        count += upperBound(m[i], c, key);
    }
    return count;
}
void fun2(vector<vector<int>> &m)
{
    int r = m.size() - 1;
    int c = m[0].size() - 1;
    int _min = m[0][0];
    int _max = m[0][c];
    // find the min - max element
    // smallest elment will be in the first col only
    // largest element will be in the last col only
    for (int i = 1; i <= r; i++)
    {
        if (_min > m[i][0])
            ;
        _min = m[i][0];
        if (_max < m[i][c])
            _max = m[i][c];
    }

    int medIdx = ((r + 1) * (c + 1)) / 2;
    while (_min < _max)
    {
        int mid = (_min + _max) / 2;
        int smallerEquals = smallerEqualCounter(m, mid);
        if (smallerEquals <= medIdx)
            _min = mid + 1;
        else
            _max = mid - 1;
    }
    cout << "the median is : " << _min;
}
int main()
{
    // // vector<int>row ={1,2,3,4,5,6,7,8};
    // vector<int> row = {1, 2, 3, 3, 4, 4, 5, 5, 5, 6, 6, 6, 7, 7, 8};
    // int c = row.size() - 1;
    // int key = 5;
    // cout << row[upperBound(row, c, key)]; // shows the element just greater than 5
    vector<vector<int>> m = {{1, 3, 5}, {2, 6, 9}, {3, 6, 9}};
    fun2(m);
    return 0;
}