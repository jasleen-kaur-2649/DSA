#include <iostream>
#include <unordered_map>
// #include <vector>
using namespace std;
const int d = 5;
const int q = 100003;
const unordered_map<char, int> hash_map = {
    {'a', 1},
    {'b', 2},
    {'c', 3},
    {'d', 4},
    {'e', 5},
};
// int calVal(char ch){
//     return ch - 'a' + 1; //valid if it's guarantedd that all the letters are lowercase
// }
void fun1(const string &txt, const string &pat)
{
    int txt_len = txt.length();
    int pat_len = pat.length();
    if (pat_len > txt_len)
        return;
    int h = 1;
    int pat_hash = 0;
    int txt_hash = 0;
    bool everFound = false;
    for (int i = 1; i < pat_len; i++)
        h = (h * d) % q;

    for (int i = 0; i < pat_len; i++) // fill the hash for both txt and pat
    {
        pat_hash = (pat_hash * d + hash_map.at(pat[i])) % q;
        txt_hash = (txt_hash * d + hash_map.at(txt[i])) % q;
    }
    int lastWin = txt_len - pat_len;
    for (int i = 0; i <= lastWin; i++)
    {
        if (pat_hash == txt_hash)
        {
            bool matched = true;
            for (int j = 0; j < pat_len; j++)
            {
                if (pat[j] != txt[i + j])
                {
                    matched = false;
                    break;
                }
            }

            if (matched)
            {
                everFound = true;
                cout << i << " ";
            }
        }

        // compute next txt_hash
        if (i < lastWin)
        {
            txt_hash = (d * (txt_hash - (hash_map.at(txt[i]) * h)) + hash_map.at(txt[i + pat_len])) % q;
            if (txt_hash < 0)
                txt_hash += q; // negative txt_hash possible because we're doing minus above
        }
    }

    if (!everFound)
        cout << "No such pattern exist in the text" << endl;
}
void fun2(const string &txt, const string &pat)
{
    const int txt_len = txt.length();
    const int pat_len = pat.length();
    if (txt_len < pat_len)
    {
        cout << "NO SUCH PATTERN EXISTS";
        return;
    }
    const long long base = 256;
    const long long mod = 1000003;
    long long h = 1;
    long long ph = 0; // pattern hash
    long long th = 0; // text hash
    // compute h
    for (int i = 1; i < pat_len; i++)
        h = (h * base) % mod;

    // compute hash for pat and text both
    for (int i = 0; i < pat_len; i++)
    {
        ph = (ph * base + pat[i]) % mod; // directly use the ascii value
        th = (th * base + txt[i]) % mod;
    }
    bool everMatched = false;
    int lastWindow = txt_len - pat_len;
    for (int i = 0; i <= lastWindow; i++)
    {
        if (ph == th)
        {
            bool matched = true;
            for (int j = 0; j < pat_len; j++)
            {
                if (pat[j] != txt[i + j])
                {
                    matched = false;
                    break;
                }
            }
            if (matched)
            {
                everMatched = true;
                cout << i << " ";
            }
        }
        // compute hash for the next i
        if (i < lastWindow)
        {
            th = (((th - (h * txt[i])) * base) + txt[i + pat_len]) % mod;
            if (th < 0)
                th += mod;
        }
    }
    if (!everMatched)
        cout << "NO SUCH PATTERN EXISTS";
}
int main()
{
    string txt = "abbababbecdeedabbababab";
    string pat = "abb";
    // string pat = "huff";
    fun1(txt, pat);
    cout << endl;
    fun2(txt, pat);
    return 0;
}