/*
Given a text and a pattern, the task is to find if there is anagram of pattern
 present in text.
*/
#include <iostream>
#include <vector>
using namespace std;
bool areAnagrams(const string &text, const string &pat, int start)
{
    vector<int> count(26, 0);
    for (int i = 0; i < pat.length(); i++)
    {
        count[text[i + start] - 'a']++;
        count[pat[i] - 'a']--;
    }
    for (int val : count)
        if (val != 0)
            return false;
    return true;
}
void printPerm(const string &text, const string &pat)
{
    // naive
    int plen = pat.length();
    int tlen = text.length();
    if (plen > tlen)
        return;
    for (int i = 0; i < tlen - plen + 1; i++)
    {
        if (areAnagrams(text, pat, i))
        {
            for (int j = 0; j < plen; j++)
                cout << text[i + j];
            cout << " ";
        }
    }
}
bool areSame(vector<int> &num1, vector<int> &num2)
{
    int len = num1.size();
    for (int i = 0; i < len; i++)
        if (num1[i] != num2[i])
            return false;
    return true;
}
void printPerm2(const string &text, const string &pat)
{
    // efficient
    // using sliding window
    int tlen = text.length();
    int plen = pat.length();
    if (plen > tlen)
        return;
    vector<int> pCount(26, 0);
    vector<int> tCount(26, 0);
    // preprocess the count array
    for (int i = 0; i < plen; i++)
    {
        pCount[pat[i] - 'a']++;
        tCount[text[i] - 'a']++;
    }

    for (int i = plen; i <= tlen; i++)
    {
        if (areSame(pCount, tCount))
        {
            for (int j = i - plen; j < i; j++)
                cout << text[j];
            cout << " ";
        }
        if (i < tlen)
        {
            tCount[text[i] - 'a']++;
            tCount[text[i - plen] - 'a']--;
        }
    }
}
int main()
{
    string text = "deebbeekghibheebk";
    string pat = "keeb";
    printPerm(text, pat);
    cout << endl;
    printPerm2(text, pat);
    return 0;
}