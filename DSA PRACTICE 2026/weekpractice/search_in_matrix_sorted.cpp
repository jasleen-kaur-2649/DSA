#include <iostream>
#include <vector>
using namespace std;
void search(vector<vector<int>> &m, int key)
{
    int r = m.size() - 1;
    int c = m[0].size() - 1;
    int i = 0;
    int j = c;
    while (i <= r && j >= 0)
    {
        if (key == m[i][j])
        {
            cout << " i : " << i << " j: " << j << endl;
            return;
        }
        else if (key < m[i][j])
        {
            j--; // move to the left
        }
        else
        {
            i++; // move to the down
        }
    }
}
int main()
{

    return 0;
}