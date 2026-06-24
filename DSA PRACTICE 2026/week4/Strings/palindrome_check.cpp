#include <iostream>
using namespace std;
bool isPal(string &s)
{

    int left = 0;
    int right = s.length() - 1;
    while (left < right)
    {
        if (s[left] != s[right])
            return false;
        left++;
        right--;
    }
    return true;
}
int main()
{
    // string s = "naman";
    // string s  = "namanhellonaman";
    // string s = "abba";
    string s  = "abcdcba";
    // string s = "jasleenkaur";
    cout << boolalpha << isPal(s) << endl;
    return 0;
}
// remember when == is used with 2 strings it compares the content of these strings and not the location of where these are stored
// also when to characters are compared (with any of the relational operator) then there integer
// value is compared and not the char itself
// ** and in the given problem we are comparing char using their integer values **