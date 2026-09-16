// element can be any integer
// extra space can't be used(for the min element), excluding the stack to store all the elements
#include <iostream>
#include <stack>
#include <vector>
using namespace std;

class myStack
{
    int min = INT_MAX;
    stack<int> sk;
    // formula : push : 2*val - min

public:
    void push(int val)
    {
        if (val <= min) // new min encountered
        {
            sk.push(2 * val - min);
            min = val;
        }
        else
            sk.push(val);
    }

    int pop()
    {
        int top = INT_MIN;
        if (!sk.empty())
        {

            if (sk.top() <= min)
            { // top is the minimum element : special value, min would be updated
                top = min;
                min = 2 * min - sk.top();
            }
            else
                top = sk.top(); // normal value
            sk.pop();
        }
        return top;
    }

    int getMin()
    {
        return (sk.empty()) ? INT_MAX : min;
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
        {"push", 11},
        {"push", 72},
        {"getmin", 0},
        {"pop", 0},
        {"push", 43},
        {"getmin", 0},
        {"pop", 0},
        {"getmin", 0},
        {"push", 14},
        {"getmin", 0},
        {"push", 5},
        {"getmin", 0},
        {"pop", 0},
        {"push", 4},
        {"getmin", 0}

    };
    fun1(query);
    return 0;
}