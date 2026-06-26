// Two methods to do so..
// 1. using stack
// - use stack to store each word while traversing the string
// - empty the string
// - pop each word after pushing it into a the string one by one;
// - print the string

// 2. without using any auxiliary space
// - reverse each word in-place
// - reverse the whole string in-place
#include <iostream>
#include <vector>
using namespace std;

void fun1(string &s)
{
    int len = s.length();
    int ptr = 0; // traverse the string
    while (ptr < len)
    {
        int left = ptr;
        while (s[ptr] != ' ' && ptr != len)
            ptr++;
        int right = ptr - 1;
        while (left < right)
        {
            swap(s[left], s[right]);
            left++;
            right--;
        }
        ptr++;
    }
    int left = 0;
    int right = len - 1;
    while (left < right)
    {
        swap(s[left], s[right]);
        left++;
        right--;
    }
    // for(char ch : s){
    //     cout<<ch;
    // }
    cout << s;
}

int main()
{
    // string s = "Hello World";
    // string s = "My name is Jasleen Kaur";
    string s = "One. is God";
    // string s = "1 2 3 4 5 6 7 8 9 0";
    // string s = "    jasleen is  her   daughter";
    // string s= "Jasleen";
    // cout<<(int)' '; // means ' ' has unicode value 32
    // cout<<(int)'\0'; // means null character has unicode value 0
    fun1(s);
    return 0;
}