#include <iostream>
#include <vector>
using namespace std;
void subsetsR(string s, string curr_str, int l)
{
    // using recursion
    if (l == s.length())
    {
        cout << curr_str << " ";
        return;
    }
    subsetsR(s, curr_str, l + 1);
    subsetsR(s, curr_str + s[l], l + 1);
}
void subsetsI(string s, int l)
{
    int ps = 1 << l;
    for (int i = 0; i < ps; i++)
    {
        for (int j = 0; j < l; j++)
            if ((i & (1 << j)) != 0)
                cout << s[j];
        cout << " ";
    }
}
int main()
{
    string s = "AB";
    int l = s.length();
    subsetsI(s, l);
    // subsetsR("A", "", 0);
    return 0;
};
