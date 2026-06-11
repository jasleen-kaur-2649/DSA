#include <iostream>
#include <unordered_set>
#include <vector>
using namespace std;
void fun1(vector<int> a, int sum)
{
    unordered_set<int> temp(a.begin(), a.end()); // simply copies all the contents of the a to the temp
    for (auto it = temp.begin(); it != temp.end(); it++)
    {
        auto p = temp.find(sum - *it);
        if (p != temp.end() && p != it) // pair should not be considering itself twice
        {
            cout << sum << " : (" << *p << " , " << *it << ")" << endl;

            return;
        }
    }
    cout << "No such pair exist";
}
void fun2(vector<int> &arr, int sum)
{
    // slightly better approach than above
    // as the above solution always takes theta n space.
    // we traverse through the arr and for every element we check if a pair can be found or not
    // from the existing elements in the hash table
    // if yes we print the pair and return immediately
    // else we add the current element into the hash table

    unordered_set<int> s;
    for (int num : arr)
    {
        auto it = s.find(sum - num);
        if (it != s.end()) // found a pair
        {
            cout << sum << " : (" << num << " , " << *it << ")" << endl;
            return;
        }
        else // not found
            s.insert(num);
    }
    cout << "No such pair exist" << endl;
}
int main()
{
    vector<int> s = {6, 9, 34, 6, 2, 65, -67, -45, -3, 8, 98};
    fun1(s, 15);
    fun2(s, 15);
    return 0;
}