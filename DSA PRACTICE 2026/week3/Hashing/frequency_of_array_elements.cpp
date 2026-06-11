#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

void fun1(vector<int> &a)
{
    unordered_map<int, int> s;
    for (int i = 0; i < a.size(); i++)
    {
        auto it = s.find(a[i]);
        if (it != s.end()) // if it's already present
        {
            it->second++;
        }
        else
        {
            // s[a[i]] = 1; // another way
            s.insert({a[i], 1});
        }

        // the above if else can be removed, we can simply use s[a[i]]++;
        // what it does is , it first check if a[i] and there can be 2 cases:
        // 1. not present : it insert the key and set the value to default (0) if not mentioned explicitly
        // 2. present : then it provides the reference to its value and we simply increment that
    }
    int p = 0;
    cout << "\tKey\tValue" << endl;
    for (auto it = s.begin(); it != s.end(); it++)
        cout << p++ << ") \t" << it->first << "\t" << it->second << endl;
}
int main()
{
    vector<int> a = {1, 2, 3, 1, 2, 3, 0, 8, 7, 9, 7, 8, 1, 1};
    fun1(a);
    return 0;
}