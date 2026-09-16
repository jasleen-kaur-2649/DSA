// In this we use 2 stacks : main_stack(all elements), aux_stack(only min elements)
#include <iostream>
#include <stack>
#include <vector>
using namespace std;

class myStack
{
    stack<int> mainStack; // contains all the elements (most-recent element on the top)
    stack<int> auxStack;  // contains min elements (smallest element on top)

public:
    int getMin()
    {
        if (!auxStack.empty() && !mainStack.empty())
            return auxStack.top();
        else if (!mainStack.empty())
            return mainStack.top();
        return INT_MIN;
    }

    int peek() // most recent pushed element // can be used with main stack only.. my assumption
    {
        if (!mainStack.empty())
            return mainStack.top();
        return INT_MIN;
    }

    void push(int val)
    {
        mainStack.push(val);
        if (!auxStack.empty() && val <= auxStack.top())
            // we push val into the stack iff val is equal or smaller than the aux top
            auxStack.push(val);
    }

    int pop()
    {
        int top = peek(); // tells the top of the mainStack
        if (!auxStack.empty() && top == auxStack.top())
            auxStack.pop();

        if (top != INT_MIN) // means mainStack is not empty
            mainStack.pop();
        return top;
    }
};

void fun1(vector<pair<string, int>> &query)
{
    myStack stk;
    for (auto q : query)
    {
        cout << "\n";
        if (q.first == "push")
        {
            stk.push(q.second);
            cout << "Pushed " << q.second;
        }
        else if (q.first == "pop")
            cout << "Popped " << stk.pop();
        else if (q.first == "getmin")
            cout << "Min element : " << stk.getMin();
        else
            cout << "Invalid query";
    }
}

int main()
{
    vector<pair<string, int>> query = {
        {"push", 20},
        {"push", 10},
        {"getmin", 0},
        {"push", 5},
        {"getmin", 0},
        {"pop", 0},
        {"getmin", 0},
        {"pop", 0},
        {"getmin", 0}};
    fun1(query);
    return 0;
}