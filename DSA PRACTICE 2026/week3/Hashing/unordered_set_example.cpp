#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;
void display(unordered_set<int> s)
{
    int i = 0;
    for (int num : s)
        cout << i++ << " " << num << endl;
}
int main()
{
    unordered_set<int> s;
    s.insert(6);
    s.insert(8);
    s.insert(87);
    s.insert(98);
    s.insert(45);
    s.insert(12);
    cout << "before deletion" << endl;
    display(s);
    cout << "18 : " << boolalpha << s.count(18) << endl;
    cout << "12 : " << boolalpha << s.count(12) << endl;
    s.erase(87);
    s.erase(s.find(6));
    cout << "after deletion" << endl;
    display(s);
    s.clear();
    return 0;
}