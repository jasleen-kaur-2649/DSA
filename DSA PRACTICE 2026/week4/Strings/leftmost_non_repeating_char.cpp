// Given a string, the task is to find the leftmost 
// character that does not repeat.
#include <iostream>
#include <vector>
using namespace std;
void fun1(const string& s) {
    int l = s.length();
    // vector<bool>seen(26, false);
    vector<int>seen_count(26, 0);
    int idx = -1;
    for (int i = l - 1; i >= 0; i--) {
        int j = s[i] - 'a';
        seen_count[j]++;
    }
    for (int i = 0; i < l; i++) {
        int j = s[i] - 'a';
        if (seen_count[j] == 1) {
            idx = i;
            break;
        }
    }
    if (idx < 0)
    {
        cout << "No leftmost non-repeating element" << endl;
        return;
    }
    cout << "the leftmost non-repeating element is : " << s[idx] << " at index : " << idx << endl;
}
void fun2(const string& s) {
    // more optimal
    int l = s.length();
    vector<pair<int, int>>count(26, pair<int, int>(-1, -1));
    // count.first : state of the char(-1: never visited, 0 : visited once, -2: visited more than once)
    // count.second : index of the first occurrence of the corresponding char

    // traverse the string 
    for (int i = 0; i < l;i++) {
        int j = s[i] - 'a';
        if (count[j].first == -1)//hasn't visited before        
            count[j] = { 0,i }; // count[j].first == 0 implies we have seen the s[i] for the first time
        else count[j].first = -2;
    }
    int idx = INT_MAX; //will store the index of first non repeating element 
    // traverse the count array
    for (auto val : count)
        if (val.first == 0) //0 implies that the corresponding element hasn't repeated(appeared only once)
            idx = min(idx, val.second);

    if (idx == INT_MAX) {
        cout << "No non-repeating element.." << endl;
        return;
    }
    cout << "the leftmost non-repeating element is : " << s[idx] << " at index : " << idx << endl;
}
void fun3(const string& s) {
    // most optimal solution
    // here we'll not use vector of pair but just plain vector // concept same    
    // the thing that changed is: here we will not use 0 as 3rd state instead we use
    // index of the first occurrence of the corresponding element as the state
    int l = s.length();
    vector<int>count(26, -1);
    for (int i = 0; i < l; i++) {
        int j = s[i] - 'a';
        if (count[j] == -1) // not seen before
            count[j] = i; // stored index of the first occurrence of s[i]
        else // s[i] has appeared again so now its first occurrence doesn't matter, so mark as -2(represent: appeares more than once)
            count[j] = -2;
    }
    int idx = INT_MAX;
    for (int val : count)
        if (val > -1)// it appeared only once
            idx = min(idx, val);
    if (idx == INT_MAX) {
        cout << "No non-repeating element.." << endl;
        return;
    }
    cout << "the leftmost non-repeating element is : " << s[idx] << " at index : " << idx << endl;
}
int main() {
    string s = "abcbcda";
    // string s = "abcd";
    // string s = "abcdefd";
    // string s = "aabbccddee";
    // string s = "abcbdea";
    cout << "\nthe string is : " << s << endl;
    fun1(s);
    fun2(s);
    fun3(s);
    return 0;
}