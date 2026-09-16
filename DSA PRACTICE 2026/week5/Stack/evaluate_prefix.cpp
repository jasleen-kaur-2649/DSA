#include <iostream>
#include <stack>
#include <cmath>
#include <vector>
using namespace std;

void reverse(string &s)
{
    int left = 0;
    int right = s.length() - 1;
    while (left < right)
    {
        swap(s[left], s[right]);
        left++;
        right--;
    }
}
int calculate(stack<int> &stk, char op)
{
    if (stk.size() < 2)
        return INT_MIN;
    int res = INT_MIN;
    int op1 = stk.top();
    stk.pop();
    int op2 = stk.top();
    stk.pop();

    switch (op)
    {
    case '+':
        res = op1 + op2;
        /* code */
        break;
    case '-':
        res = op1 - op2;
        break;
    case '*':
        res = op1 * op2;
        break;
    case '/':
        if (op2 != 0)
            res = op1 / op2;
        break;
    case '^':
        res = pow(op1, op2);
        break;
    default:
        break;
    }
    return res;
}

void evaluate(string &s)
{
    int len = s.length();
    stack<int> stk;
    string temp = "";
    for (int i = len - 1; i >= 0; i--)
    {
        char ch = s[i];
        if (ch == ' ') // found a space
        {
            if (!temp.empty())
            {
                reverse(temp);
                int val;
                try
                {
                    val = stoi(temp);
                }
                catch (exception ex)
                {
                    cout << "\nwasn't able to convert " << temp << " into number";
                    return;
                }
                stk.push(val);
                temp = "";
            }
        }
        else if (ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '^')
        {
            int res = calculate(stk, ch);
            if (res == INT_MIN)
            {
                cout << "\nINVALID EXPRESSION";
                return;
            }
            stk.push(res);
        }
        else
            // temp = temp + ch;
            temp.push_back(ch);
    }

    if (!temp.empty())
    {
        int res = 0;
        reverse(temp);
        try
        {
            res = stoi(temp);
        }
        catch (exception ex)
        {
            cout << "\nwasn't able to convert " << temp << " into number";
            return;
        }
        
        stk.push(res);
    }

    if (stk.size() != 1)
    {
        cout << "\nINVALID STACK SIZE -- INVALID EXPRESSION";
    }
    else
        cout << "\nResult : " << stk.top();
}
int main()
{
    // string s = "+ * 10 2 3";
    // reverse(s);
    // cout<<s;
    // string s = "* + 10 2 3";
    string s = "+ 10 2";
    evaluate(s);
    return 0;
}