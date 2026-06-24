// check whether string2 is a subsequence of string1.
// by subsequence it means if string2 can be made using the characters of string1 while maintaining their order

#include <iostream>
using namespace std;

bool fun1(string &s1, string &s2)
{
    int l1 = s1.length();
    int l2 = s2.length();
    if (l1 < l2)
        return false;
    int j = 0;                   // j points to the s1
    for (int i = 0; i < l2; i++) // i points to the s2
    {
        while (j < l1)
        {
            if (s2[i] == s1[j]) // characters matched
                break;
            j++;
        }
        if (j == l1) // j has reached the end of s1 and hence not a subsequence
            return false;
        j++;
        // now start looking for the next char in s1 from the j + 1, as j was the index
        // where the s[i] was found(as if it's impossible reach here if not found)
        // so we'll not check from the start in s1 so as to maintain
        // the order
    }
    return true;
}

bool fun2(string &A, string &B)
{
    // slightly optimized form of the above
    int l1 = A.length();
    int l2 = B.length();
    if (l1 < l2)
        return false;
    int bp = 0;                                // B's pointer
    for (int ap = 0; ap < l1 && bp < l2; ap++) // travverse the string A(larger one)
        if (A[ap] == B[bp])
            bp++;
    return bp == l2;
    // bp=l2 represents : we have traversed B which means that all the characters in B were present(order too is maintained) in A
    // bp!=l2 represents : that some of the characters in B were not traversed, the reason for this could be any of the below
    // - B has characters which are  not present in A
    // - B has all the characters which are present in A but not in the same order as in A
}
bool fun3(string &A, string &B, int ai, int bi)
{
    if (bi == 0)
        return true; // we check if we have traversed the B entirely, and hence a subsequence
    if (ai == 0)
        return false; // return false if we have traversed the A (as B is still
    //  left to traverse otherwise we could have returned true in the if above )
    if (A[ai - 1] == B[bi - 1])            // we match the characters from the last
        return fun3(A, B, ai - 1, bi - 1); // why decrement bi? because we found a match so we must look for next char to match
    else
        return fun3(A, B, ai - 1, bi);
    // why not decrement bi ? because  we must check each char in B for a match and hence only decrementing ai
    // and if no match is found, i.e. A has been traversed entirely, and the char is not present in A, hence
    // B is not a subsequence of A
}
int main()
{
    // is present and in the end
    // string s1 = "jasleenkaur";
    // string s2 = "kaur";
    // is present
    // string s1 = "ABC";
    // string s2 = "BC";
    // is present and isequal
    // string s1 = "hello";
    // string s2 = "hello";
    // is not present has an extra character the order is maintained
    // string s1 = "ABD";
    // string s2 = "BCD";
    // is not present no extra char but the order isn't same
    // string s1 = "ABCD";
    // string s2 = "BDC";
    // is not present , has an extra char and the order too is diff
    string s1 = "ABCDE";
    string s2 = "BCDET";
    // string s1 = "geekforgeeks";
    // string s2 = "grges";
    cout << boolalpha << fun1(s1, s2);
    cout << endl;
    cout << boolalpha << fun2(s1, s2);
    cout << endl;
    int l1 = s1.length();
    int l2 = s2.length();
    cout << boolalpha << fun3(s1, s2, l1, l2);
    return 0;
}