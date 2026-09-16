#include <iostream>
#include <stdexcept>
#include <cmath>
#include <vector>
#include <stack>
using namespace std;

int evaluate(stack<int> &myStack, string ch)
{
    char op = ch[0];
    int left = INT_MIN;
    int right = INT_MIN;
    int result = INT_MIN;
    if (!myStack.empty())
    {
        right = myStack.top();
        myStack.pop();
    }
    else
        // return;
        return result;

    if (!myStack.empty())
    {
        left = myStack.top();
        myStack.pop();
    }
    else
        return result;
    // return;

    switch (op)
    {
    case '+':
        result = left + right;
        break;
    case '-':
        result = left - right;
        break;
    case '*':
        result = left * right;
        break;
    case '/':
        if (right != 0)
            result = left / right;
        break;
    case '^':
        result = pow(left, right);
        break;
    default:
        result = INT_MIN;
        break;
    }

    return result;
}

void fun1(vector<string> &vec)
{
    stack<int> st;
    for (auto val : vec)
    {
        if (val == "+" || val == "-" || val == "*" || val == "/" || val == "^")
        {
            int res = evaluate(st, val);
            if (res == INT_MIN)
            {
                cout << "\nAn error occured";
                return;
            }
            st.push(res);
        }
        else
        {
            int temp = 0;
            try
            {
                temp = stoi(val);
            }
            catch (exception e)
            {
                cout << "\nException occured..";
                return;
            }
            st.push(temp);
        }
    }
    if (st.size() == 1)
        cout << "\nResult : " << st.top();
    else
        cout << "\nInvalid expression";
}
int main()
{
    // vector<string> str = {"2", "3", "*", "4", "+"};
    vector<string> vec = {"4", "5", "/"};
    fun1(vec);
    return 0;
}