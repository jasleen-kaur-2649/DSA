#include <iostream>
using namespace std;
string powerSet(string str)
{
    int str_size = str.length();
    int powerset_size = (1 << str_size);
    string powerset = "";
    for (int i = 0; i < powerset_size; i++)
    {
        for (int j = 0; j < str_size; j++)
        {
            if ((i & (1 << j)) != 0)
                powerset += str[j];
        }
        powerset += " ";
    }
    return powerset;
}

int main()
{
    string str;
    cout << "Enter String: ";
    cin >> str;
    cout << powerSet(str);
    return 0;
}