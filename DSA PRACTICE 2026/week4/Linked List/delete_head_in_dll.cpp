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

Node *deleteHeadDLL(Node *head)
{
    if (head == NULL)
        return NULL;

    Node *newHead = head->next;
    if (newHead != NULL)
        newHead->prev = NULL;
    delete head;
    return newHead;
}
int main()
{
    Node *head = new Node(20);
    Node *node2 = new Node(30);
    Node *node3 = new Node(40);
    Node *node4 = new Node(50);

    head->next = node2;
    node2->prev = head;

    node2->next = node3;
    node3->prev = node2;

    node3->next = node4;
    node4->prev = node3;

    cout << "\nBefore Deletion";
    traverse(head);
    for (int i = 1; i < 6; i++)
    {
        cout << "\nDeletion : " << i;
        head = deleteHeadDLL(head);
        traverse(head);
    }
    return 0;
}