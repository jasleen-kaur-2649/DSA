#include <iostream>
#include <vector>
using namespace std;

void fun1(vector<vector<int>> &m)
{
    int r = m.size();
    // int c = m[0].size();
    for (int i = 0; i < r; i++)
        for (int j = i + 1; j < r; j++)
            swap(m[i][j], m[j][i]);
    for (int i = 0; i < r / 2; i++)
        swap(m[i], m[r - i - 1]);
    for (auto row : m){
        for (int num : row)
            cout << num << " ";
    cout<<endl;
    }
}
int main()
{
    vector<vector<int>> m = {{1, 2, 3}, {3, 4, 5}, {6, 7, 8}};
    fun1(m);
    return 0;
}