/*
task : to print frequencies of characters in the given string (print in sorted order)
string has all the lowercase letters..
*/
#include <iostream>
#include <vector>
using namespace std;
void fun1(string &s)
{
    int n = s.length();
    vector<int> count(26, 0);
    // fill the count array
    for (int i = 0; i < n; i++)
    {
        count[s[i] - 'a']++; // this is done so we can get letters index starting from zero and not 97
        // this way a's index will be 0 and that of b will be 1 and so on..
    }
    // traverse the count array and print the char and its freq in the sorted order
    cout << "\nChar\tFrequency" << endl;
    for (int i = 0; i < 26; i++)
    {
        if (count[i] > 0)
            cout << i + 1 << ". " << char(i + 'a') << " \t" << count[i] << endl;
    }
}

// void printArr(vector<char>&c){

// }
int main()
{
    // string s = "hellomynameisjasleenkauriamlearningdsa";
    // string s = "helloworld";
    // string s = "thequickbrownfoxjumpsoverthelazydog";
    // fun1(s);

    // char str[] = {'G', 'e', 'e', 'k', 's', 'f', 'o', 'r', 'G', 'e', 'e', 'k', 's', '\0'};
    // char str[14] = {'G', 'e', 'e', 'k', 's', 'f', 'o', 'r', 'G', 'e', 'e', 'k', 's', '\0'};
    char str[] = "hello, world";

    printf("%s\n", str); // %s is an access modifier, it can be used directly to read and print strings
    // cout<<endl;
    printf("the given string is : %s",str);
    // char ch[10];
    // ch = "hello"; //error: not allowed

    // int arr[] = {1,2,3,4,5};
    // arr = [3,4]; //error : not allowed
    return 0;
}