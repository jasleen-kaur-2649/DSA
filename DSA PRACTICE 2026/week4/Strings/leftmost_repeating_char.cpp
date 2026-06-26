// Given a string, the task is to find the first character (whose leftmost
// appearance is first) that repeats.
#include <iostream>
#include <vector>
using namespace std;
void fun1(const string& s)
{
    int l = s.length();
    int idx = -1;
    for (int i = 0; i < l; i++)
    {
        bool found = false;
        for (int j = i + 1; j < l; j++)
            if (s[i] == s[j]) // found a repeating character
            {
                idx = i;
                found = true;
                break;
            }
        if (found)
            break;
    }
    if (idx < 0)
    {
        cout << "No leftmost repeating element" << endl;
        return;
    }
    cout << "the leftmost repeating element is : " << s[idx] << " at index : " << idx << endl;
}
void fun2(const string& s)
{
    // assumption : all the characters are in the range a-z only
    int l = s.length();
    vector<int> count(26, 0);
    for (char num : s) // fill the count array
        count[num - 'a']++;

    int idx = -1;
    // traverse the string from right to left
    for (int i = 0; i < l; i++)
        if (count[s[i] - 'a'] > 1)
        {
            idx = i;
            break;
        }

    if (idx < 0)
    {
        cout << "No leftmost repeating element" << endl;
        return;
    }
    cout << "the leftmost repeating element is : " << s[idx] << " at index : " << idx << endl;
}
void fun3(const string& s)
{
    int l = s.length();
    int idx = -1;
    vector<int> temp(26, 0);
    for (int i = l - 1; i >= 0; i--)
    {
        int j = s[i] - 'a';
        temp[j]++;
        if (temp[j] > 1)
            idx = i;
    }
    if (idx < 0)
    {
        cout << "No leftmost repeating element" << endl;
        return;
    }
    cout << "the leftmost repeating element is : " << s[idx] << " at index : " << idx << endl;
}

void fun4(const string& s) {
    int l = s.length();
    vector<bool>seen(26, false);
    int idx = -1;
    for (int i = l - 1; i >= 0; i--) // we are traversing from the right
    {
        int j = s[i] - 'a';
        if (!seen[j])//if we haven't seen s[j] before then we mark it as seen
            seen[j] = true;
        else // we have already seen this, so we store its index
            idx = i;
    }
    if (idx < 0)
    {
        cout << "No leftmost repeating element" << endl;
        return;
    }
    cout << "the leftmost repeating element is : " << s[idx] << " at index : " << idx << endl;
}
int main()
{
    // string s = "geekforgeeks";
    // string s = "abbccd";
    // string s = "abcd";
    // string s = "abcdd";
    string s = "abccdd";
    cout << "String is : " << s << endl;
    fun1(s);
    fun2(s);
    fun3(s);
    fun4(s);
    return 0;
}