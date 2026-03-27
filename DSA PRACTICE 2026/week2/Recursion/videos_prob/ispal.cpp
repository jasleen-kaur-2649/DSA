#include <iostream>
using namespace std;
bool isPalR(string s, int start, int end)
{
    // using recursion
    if (start >= end)
        return true;
    return (s[start] == s[end]) && isPalR(s, start + 1, end - 1);
}
bool isPalL(string s, int end)
{
    for (int i = 0; i <= (end / 2); i++)
        if (s[i] != s[end - i - 1])
            return false;
    return true;
}
int main()
{
    string s = "10";
    int start = 0;
    int end = s.length();
    // cout << boolalpha << isPalR(s, start, end - 1);
    cout << boolalpha << isPalL(s, end);
    return 0;
}