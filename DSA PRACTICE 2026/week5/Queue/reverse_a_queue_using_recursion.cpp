#include <iostream>
#include <queue>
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
        return;
    int item = q.front();
    q.pop();
    reverse(q);
    q.push(item);
}

int main()
{
    queue<int> q;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    // q.push(60);
    cout << "\nBefore : ";
    traverse(q);
    reverse(q);
    cout << "\nAfter : ";
    traverse(q);
    return 0;
}