#include <iostream>
#include <vector>
using namespace std;
void printRank(const string &str)
{
    // assumption : no duplicates in the string
    // max size for the string is 20
    const int len = str.length();
    if (len < 1)
        return;
    if (len > 20)
        return;

    // to store the frequency of all the chars in str
    vector<int> count(26, 0);
    for (char c : str)
        count[c - 'a']++;

    // to test if the count array is being filled correctly
    // for (int cnt : count)
    //     cout << cnt << " ";
    // cout << endl;

    // factorial generator
    vector<long long> fact(len, 0);
    fact[0] = 1;
    fact[1] = 1;
    for (int i = 2; i < len; i++)
        fact[i] = fact[i - 1] * i;

    // // testint fact
    // for (long long val : fact)
    //     cout << val << " ";
    // cout << endl;

    long long res = 1;
    for (int i = 0; i < len; i++)
    {
        int smallerChars = 0;
        for (int j = str[i] - 'a' - 1; j >= 0; j--)
            if (count[j] > 0)
                smallerChars++;
        int choice = len - i - 1;
        res += (smallerChars * fact[choice]);
        // delete the current char( at i)
        count[str[i] - 'a']--;
    }

    cout << "The rank of the string: " << str << " is " << res << "\n";
}
int main()
{
    string str = "abc";
    printRank(str);
    return 0;
}