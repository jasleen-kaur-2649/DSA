// 4 methods to solve this problem
// - time : O(n^2) and space : O(n) using a bool seen array
// - time : O(nlogn) and space : O(1) by sorting both the strings and then compare both the strings
// - time : O(n) and space : O(1) using hashmap
// - time : O(n) and space : O(1)(optimized approach) using a temp array of size 26 and initialized to 0, to increment and decrement the count of each element corresponding to the string it belongs to.
#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;
bool fun1(string &a, string &b)
{
    // time: O(n^2)
    // space : O(n)
    int al = a.length();
    int bl = b.length();
    if (al != bl)
        return false;
    vector<bool> seen(al, false);
    for (int i = 0; i < al; i++)
    {
        bool found = false;
        for (int j = 0; j < bl; j++)
        {
            if (a[i] == b[j] && !seen[j])
            {
                seen[j] = true;
                found = true;
                break;
            }
        }
        if (!found)
            return false;
    }
    return true;
}

bool fun2(string &a, string &b)
{
    // time: O(n)
    // using hashmap
    // space : theta(26) // theta(26) for each char
    int al = a.length();
    int bl = b.length();
    if (al != bl)
        return false;
    unordered_map<char, int> map;
    // traverse B and fill map
    for (char ch : b)
    {
        if (map.count(ch))
            map[ch]++;
        else
            map[ch] = 1;
    }

    // traverse a and match with the map
    // if char is present reduce its frequency and if frequency becomes 0 delete it
    for (char ch : a)
    {
        auto it = map.find(ch);
        if (it != map.end() && it->second > 0)
        {
            // ch is present in a
            map[ch]--;
        }
        else
            return false;
    }
    return true;
}
bool fun3(const string &a, const string &b)
{
    int a_len = a.length();
    int b_len = b.length();
    if (a_len != b_len)
        return false;
    // the idea here is that for 2 strings to be anagrams:
    // for every char in string a there must be a corresponding char present in string b
    // so, we can say that each char in string a will cancel out the corresponding char in string b
    // and by doing so, at the end if we find that all the chars in b has been canceled out by the
    // chars in a and no char is left in any of the string then these strings are called anagrams otherwise not.
    vector<int> temp(26, 0); // this will be used to store computations
    // we'll traverse both the strings in one loop
    // for each char in string a we will increment the corresponding temp value
    // and for each char in string b we will decrement the corresponding temp value
    for (int i = 0; i < a_len; i++)
    {

        temp[a[i] - 'a']++; // implicit type conversion from char to int (of 'a' to 97) and then the temp's indexing will be accessed(form 0 to 26)
        temp[b[i] - 'a']--;
    }

    for (int num : temp)
        if (num != 0)
            return false; // if any of the num in temp is found to be not equals 0, it means strings ain't anagrams
    return true;
}
int main()
{
    // string a = "silent";
    // string b = "listen";
    string a = "gheeks";
    string b = "cheeks";
    // string a = "abb";
    // string b = "aab";
    cout << boolalpha << fun1(a, b) << endl;
    cout << boolalpha << fun2(a, b) << endl;
    cout << boolalpha << fun3(a, b) << endl;
    return 0;
}