#include <iostream>
#include <vector>
using namespace std;

struct Node
{
    int data;
    Node *next;

    Node(int x)
    {
        data = x;
        next = NULL;
    }
};

void traverse(Node *head)
{
    if (head == NULL)
        cout << "List is empty\n";
    while (head != NULL)
    {
        cout << head->data << " ";
        head = head->next;
    }
}
Node *insertBegin(int x, Node *head)
{
    Node *newhead = new Node(x);
    if (head != NULL)
        newhead->next = head;
    return newhead;
}
int main()
{
    // Node *head = NULL;
    Node *head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    cout << "\nList before inserting..\n";
    traverse(head);
    head = insertBegin(-23, head);
    head = insertBegin(34, head);
    head = insertBegin(20, head);
    head = insertBegin(-29, head);
    cout << "\nList after inserting..\n";
    traverse(head);
    return 0;
}