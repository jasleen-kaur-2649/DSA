#include <iostream>
#include <unordered_map>
#include <stack>
#include <vector>
using namespace std;

unordered_map<char, pair<int, bool>> precedence = {
    // {')', {0, false}}, // closing brace lowest priority,
    // {'(', {0, false}}, // opening brace : highest priority,
    {'-', {1, false}},
    {'+', {1, false}},
    {'/', {2, false}},
    {'*', {2, false}},
    {'^', {3, true}} // true : associativity (Right to left)
};

void infixToPrefix(string &exp)
{
    stack<int> stk;
    int n = exp.length();
    string res = "";
    for (int i = n - 1; i >= 0; i--)
    {
        char ch = exp[i];
        auto it = precedence.find(ch);
        if (ch == ')')
            stk.push(ch);
        else if (ch == '(')
        {
            while (!stk.empty() && stk.top() != ')')
            {
                res.push_back(stk.top());
                stk.pop();
            }
            if (!stk.empty() && stk.top() == ')') // if expression is valid, this will always be true
                stk.pop();
        }
        else if (it == precedence.end()) // ch is an operand
            res.push_back(ch);
        else
        {

            while (!stk.empty() && stk.top() != ')' && precedence[stk.top()].first > precedence[ch].first)
            {
                res.push_back(stk.top()); // solve higher precedence first
                stk.pop();
            }

            while (!stk.empty() && stk.top() != ')' && precedence[stk.top()].first == precedence[ch].first) // both have same precedence
            {
                // check associativiey
                if (precedence[stk.top()].second) // if RIGHT to LEFT
                {
                    // solve right first , the one we encountered first ie. is already in the stack
                    res.push_back(stk.top());
                    stk.pop();
                }
                else
                    break;
            }
            stk.push(ch);
        }
    }

    // empty the stack
    while (!stk.empty())
    {
        res.push_back(stk.top());
        stk.pop();
    }

    // reverse res
    int res_len = res.length();
    for (int i = res_len - 1; i >= 0; i--)
        cout << res[i];
}
int main()
{
    // string exp = "a+b"; //+ab
    // string exp = "x+(y*z)"; //+x*yz
    // string exp = "((a+b)*(c-d/e))"; //*+ab-c/de
    // string exp = "x+y*(z-w)"; //+x*y-zw
    // string exp = "x+((y*z)/w)+u"; //++x/*yzwu
    string exp = "(x+y+z)"; //++xyz
    infixToPrefix(exp);
    return 0;
}
