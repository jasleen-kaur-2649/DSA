// generate longest proper prefix suffix array for the given string
#include <iostream>
#include <vector>
using namespace std;

int currLps(const string &s, int n)
{
    for (int len = n - 1; len > 0; len--)
    {
        bool found = true;
        for (int i = 0; i < len; i++)
        {
            if (s[i] != s[n - len + i])
            {
                found = false;
                break;
            }
        }
        if (found)
            return len;
    }
    return 0;
}
void generateLps(const string &s)
{
    int n = s.length();
    vector<int> lps(n, 0);
    for (char c : s)
        cout << c << " ";
    cout << endl;
    for (int i = 0; i < n; i++)
    {
        lps[i] = currLps(s, i + 1);
        cout << lps[i] << " ";
    }
}
int main()
{
    // string s = "abbabb";
    // string s = "abab";
    string s = "abcdabacbabc";
    generateLps(s);
    return 0;
}