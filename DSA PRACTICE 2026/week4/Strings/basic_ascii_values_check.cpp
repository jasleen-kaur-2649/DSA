#include <iostream>
#include <vector>
using namespace std;

void printABC()
{
    cout << "----------CAPITAL_LETTERS----------" << endl;

    char ch = 'A';
    for (int i = 0; i < 26; i++)
    {
        // cout << (int)(ch + i) << " : " << char(ch + i) << endl;
        cout << (int)ch << " : " << (char)ch++ << endl;
    }
}
void printabc()
{
    cout << "----------small_letters----------" << endl;
    char ch = 'a';
    for (int i = 0; i < 26; i++)
    {
        // cout << (int)(ch + i) << " : " << (char)(ch + i) << endl;
        cout << (int)ch << " : " << (char)ch++ << endl;
    }
}
int main()
{
    // char a = 'Z';
    // char b = 'y';
    // cout << "ascii value of " << a << " is " << (int)a << endl;
    // cout << "ascii value of " << b << " is " << (int)b << endl;
    printABC();
    printabc();
    return 0;
}