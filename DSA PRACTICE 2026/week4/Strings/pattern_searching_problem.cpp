#include <iostream>
#include <vector>
using namespace std;
void fun1(const string &str, const string &ptn)
{
    // ptn : pattern
    int s_len = str.length();
    int p_len = ptn.length();
    if (s_len < p_len)
        return;
    bool _patternFound = false;
    for (int i = 0; i <= s_len - p_len; i++)
    {
        bool found = true;
        // int temp = i;
        for (int j = 0; j < p_len; j++)
        {
            if (ptn[j] != str[i + j])
            {
                found = false;
                break;
            }
        }
        if (found)
        {
            _patternFound = true;
            cout << i << " ";
        }
    }
    if (!_patternFound)
        cout << "\nNo such pattern exist." << endl;
}

void fun2(const string &str, const string &ptn)
{
    // ptn : pattern
    int s_len = str.length();
    int p_len = ptn.length();
    if (s_len < p_len)
        return;
    bool _patternFound = false;
    const int j = p_len - 1;
    for (int i = 0; i <= s_len - p_len; i++)
    {
        bool found = true;
        // int temp = i;
        if (str[i + j] != ptn[j])
            continue;
        for (int j = 0; j < p_len; j++)
        {
            if (ptn[j] != str[i + j])
            {
                found = false;
                break;
            }
        }
        if (found)
        {
            _patternFound = true;
            cout << i << " ";
        }
    }
    if (!_patternFound)
        cout << "\nNo such pattern exist." << endl;
}
void fun3(const string &str, const string &pat)
{
    // Assumption : all the chars in pat(pattern) are distinct
    // time : O(n) because iterations that we do in inner loop we skip those many iterations in the outer loop
    int n = str.length();
    int m = pat.length();
    if (n < m)
        return;
    for (int i = 0; i < n - m + 1;)
    {
        bool found = false;
        int j;
        for (j = 0; j < m; j++)
            if (str[i + j] != pat[j])
                break;
        if (j == m)
            cout << i << " ";
        if (j == 0)
            i++;
        else
            i += j;
    }
}
int main()
{
    // string s = "geeksforgeeks";
    // string p = "eks";
    // string s= "AAAAA";
    // string p = "AA";
    string s = "abcde";
    string p = "abce";
    fun1(s, p);
    cout << endl;
    fun2(s, p);
    cout << endl;
    fun3(s, p);
    // cout<<s.length();
    // cout << p.length();
    return 0;
}