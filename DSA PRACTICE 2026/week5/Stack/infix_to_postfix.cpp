#include <iostream>
// #include <vector>
#include <unordered_map>
#include <stack>
using namespace std;

unordered_map<char, pair<int, bool>> pd = // precedence table
    {

        {'^', {3, false}}, // highest pririty}
        {'*', {2, true}},
        {'/', {2, true}}, // associativity : true (left to right),
        {'+', {1, true}},
        {'-', {1, true}}};

void infixToPostfix(string &exp)
{
    stack<char> stk;
    for (char ch : exp)
    {
        if (ch == '(')
        {
            stk.push(ch);
            continue;
        }
        else if (ch == ')')
        {
            while (!stk.empty() && stk.top() != '(')
            {
                cout << stk.top();
                stk.pop();
            }
            if (!stk.empty())
                stk.pop(); // will always be true as long as expression is valid
        }
        else if (pd.count(ch)) // ch is an operator
        {
            while (!stk.empty() && stk.top() != '(' && (pd[stk.top()].first > pd[ch].first || (pd[stk.top()].first == pd[ch].first && pd[ch].second)))
            {
                cout << stk.top();
                stk.pop();
            }
            stk.push(ch);
        }
        else
            cout << ch; // ch is an operand, so print as it is
    }

    while (!stk.empty())
    {
        cout << stk.top();
        stk.pop();
    }
}
int main()
{
    // cout << "\nA: " << int('A') << "\na: " << int('a');
    // cout << "\nZ: " << int('Z') << "\nz: " << int('z');
    // string str = "a+b";       // ab+
    // string str = "a+b+c";     // ab+c+
    // string str = "a+b-c";     // ab+c-
    // string str = "a-b+c";     // abc+-
    // string str = "a+b+c+d+c"; // ab+c+d+c+
    // string str = "a/b*c";     // abc*/
    // string str = "a+b/c-d*e"; // abc/+de*-
    // string str = "a+b*c/d+e"; // abc*d/+e+
    // string str = "(a+b)-c";
    // string str = "a+(b-c)/d+r"; // abc-d/+r+
    // string str = "(a+(b-c)/d+r)";   // abc-d/+r+
    // string str = "((a+(b-c))/d+r)"; // abc-+d/r+
    // string str = "((e/d-c)*(b+a))"; // ed/c-ba+*
    string str = "((a+b)*(c-d/e))"; // ab+cde/-*
    // -------------completed-------------
    infixToPostfix(str);
    return 0;
}