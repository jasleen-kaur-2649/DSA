#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;
void fun1(vector<int> &a, vector<int> &b)
{
    // naive approach
    int as = a.size();
    int bs = b.size();
    for (int i = 0; i < as; i++)
    {
        bool seen = false;
        // see if the current element has occured before
        for (int j = i - 1; j >= 0; j--)
        {
            if (a[i] == a[j])
            {
                seen = true; // already printed
                break;
            }
        }
        if (seen)
            continue; // no need to  print again

        for (int j = 0; j < bs; j++)
            if (a[i] == b[j]) // found an intersection
            {
                cout << a[i] << " ";
                break;
            }
    }
}
void fun2(vector<int> &a, vector<int> &b)
{
    int as = a.size();
    int bs = b.size();
    unordered_set<int> temp;

    for (auto num : b)
        temp.insert(num);
    for (auto i = 0; i < as; i++)
    {
        auto it = temp.find(a[i]);
        if (it != temp.end())
        {                        // intersection found
            cout << a[i] << " "; // display element
            temp.erase(it);      // erase from the temp, so we don't display it again
        }
    }
}
int main()
{
    vector<int> a = {1, 2, 9, 0, 1, 1, 3, 8, 6, 3};
    vector<int> b = {9, 8, 3, 4, 0, 1, 2};
    fun1(a, b);
    cout << endl;
    fun2(a, b);
    return 0;
}