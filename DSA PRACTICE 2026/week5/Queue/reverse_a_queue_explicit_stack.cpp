#include <iostream>
#include <queue>
#include <stack>
using namespace std;

void traverse(queue<int> q)
{
    if (q.empty())
        return;
    while (!q.empty())
    {
        cout << q.front() << " ";
        q.pop();
    }
}
void reverse(queue<int> &q)
{

    if (q.empty())
    {
        cout << "\nQueue is EMPTY";
        return;
    }
    cout << "\nQueue Before Reverse : ";
    traverse(q);
    stack<int> s;

    // 1. we pop the queue(q), and push the popped item into the stack(until the q is empty)
    while (!q.empty())
    {
        int item = q.front();
        q.pop();
        s.push(item);
    }

    //  2. we pop the stack(s), and push the popped item into the queue(until the s is empty)
    while (!s.empty())
    {
        int item = s.top();
        s.pop();
        q.push(item);
    }
    //  3. the resultant queue q is the reversed queue
    // q has now  been reversed
    cout << "\nQueue After Reverse : ";
    traverse(q);
}

int main()
{
    queue<int> q;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    // q.push(50);
    reverse(q);
    return 0;
}