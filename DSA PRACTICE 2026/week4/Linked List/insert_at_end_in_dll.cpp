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
        prev = next = NULL;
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

Node *insertEnd(Node *head, int x)
{
    Node *newNode = new Node(x);
    if (head == NULL)
        return newNode;

    Node *tempHead = head;
    while (tempHead->next != NULL)
    {
        tempHead = tempHead->next;
    }
    tempHead->next = newNode;
    newNode->prev = tempHead;
    return head;
}
int main()
{
    Node *head = NULL;
    // Node *head = new Node(10);
    // Node *node2 = new Node(20);
    // Node *node3 = new Node(30);

    // head->next = node2;
    // node2->prev = head;

    // node2->next = node3;
    // node3->prev = node2;

    cout << "\nBefore Insertion";
    traverse(head);
    head = insertEnd(head, 9);
    head = insertEnd(head, 5);
    head = insertEnd(head, 0);
    head = insertEnd(head, -12);
    cout << "\nAfter Insertion";
    traverse(head);
    return 0;
}