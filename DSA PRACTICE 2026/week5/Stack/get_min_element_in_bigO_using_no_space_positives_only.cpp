#include <iostream>
#include <stack>
#include <vector>
using namespace std;

class myStack
{
    stack<int> sk;
    int min = INT_MAX;

public:
    void push(int val)
    {
        if (val <= min) // mid needs to be updated
        {
            sk.push(val - min);
            min = val;
        }
        else
            sk.push(val);
    }

    int pop()
    {
        int val = min;
        if (!sk.empty())
        {
            if (sk.top() <= 0) // this is a negative val, we are popping the current min, so min must update
                min = min - sk.top();
            else
                val = sk.top(); // the current element is not the min element
            sk.pop();
        }
        return val;
    }

    int getMin()
    {
        return min;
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
    // descending order
    // vector<pair<string, int>> query = {
    //     {"push", 20},
    //     {"push", 10},
    //     {"getmin", 0},
    //     {"push", 5},
    //     {"getmin", 0},
    //     {"pop", 0},
    //     {"getmin", 0},
    //     {"pop", 0},
    //     {"getmin", 0}};

    // descending order
    //  vector<pair<string, int>> query = {
    //      {"push", 99},
    //      {"getmin", 0},
    //      {"push", 88},
    //      {"getmin", 0},
    //      {"pop", 0},
    //      {"push", 88},
    //      {"push", 77},
    //      {"getmin", 0},
    //      {"pop", 0},
    //      {"getmin", 0},
    //      {"push", 66},
    //      {"push", 55},
    //      {"getmin", 0},
    //      {"pop", 0},
    //      {"getmin", 0},
    //      {"pop", 0},
    //      {"getmin", 0}
    //  };

    // random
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