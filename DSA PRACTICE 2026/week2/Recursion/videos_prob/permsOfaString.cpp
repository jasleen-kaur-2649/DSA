#include <iostream>
using namespace std;
void perms(string s, int l, int idx = 0)
{
    if (idx == l - 1)
    {
        cout << s<<" ";
        return;
    }
    for (int i = idx; i < l; i++)
    {
        swap(s[idx], s[i]);
        perms(s, l, idx + 1);
        swap(s[idx], s[i]);
    }
}
int main()
{
    string str = "AB";
    int l = str.length();
    perms(str, l);
    return 0;
}