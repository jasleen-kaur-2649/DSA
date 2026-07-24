#include <iostream>
#include <vector>
using namespace std;

struct Node
{
    int data;
    Node *prev;
    Node *next;
    Node(int x)
    {
        data = x;
        prev = NULL;
        next = NULL;
    }
};
Node *insertBegin(Node *head, int x)
{
    Node *newHead = new Node(x);
    if (head != NULL)
    {
        head->prev = newHead;
        newHead->next = head;
    }
    return newHead;
}
void traverse(Node *head)
{
    cout << "\nList : ";
    if (head == NULL)
    {
        cout << "Empty";
        return;
    }
    while (head != NULL)
    {
        cout << head->data << " ";
        head = head->next;
    }
}
int main()
{
    Node *head = NULL;

    // Node *head = new Node(10);
    // Node *node2 = new Node(20);
    // Node *node3 = new Node(30);
    // head ->next = node2;
    // node2->prev= head;

    // node2->next = node3;
    // node3->prev = node2;

    cout << "\nBefore Insertion";
    traverse(head);
    head = insertBegin(head, 9);
    head = insertBegin(head, 5);
    head = insertBegin(head, 0);
    head = insertBegin(head, -12);
    cout << "\nAfter Insertion";
    traverse(head);
    return 0;
}