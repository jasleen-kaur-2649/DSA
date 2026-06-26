#include <iostream>
#include <vector>
using namespace std;
bool check1(const string &str, const string &sub)
{
    int n = str.length();
    int m = sub.length();
    if (n < m)
        return false;
    for (int i = 0; i < m; i++)
    {
    }

    return true;
}
bool check2(const string &str, const string &sub)
{
    int n = str.length();
    int m = sub.length();
    if (n < m)
        return false;
    int i = 0;
    int j = 0;
    while (i < m && j < n)
    {
        if (sub[i] == str[j])
            i++;
        j++;
    }
    return i == m;
}
int main()
{
    // string s = "aaabdefc";
    // string ss = "abc";
    // string s = "aabighicd";
    // string ss = "agib";
    string s = "AbbhgiCIjk";
    string ss = "Abcj";
    // cout << boolalpha << check1(s, ss);
    cout << boolalpha << check2(s, ss);
    // cout << s.size() << endl;
    // cout << s.length() << endl;
    // cout << s.count() << endl;
    // cout << s.strlen() << endl;
    return 0;
}
