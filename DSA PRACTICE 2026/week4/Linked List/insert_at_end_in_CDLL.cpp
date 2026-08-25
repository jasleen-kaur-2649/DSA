#include <iostream>
#include <vector>
using namespace std;

struct Node
{
    int data;
    Node *next;
    Node *prev;
    Node(int x)
    {
        data = x;
        next = NULL;
        prev = NULL;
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
    Node *curr = head;
    do
    {
        cout << curr->data << " ";
        curr = curr->next;
    } while (curr != head);
}

Node *insertEnd(Node *head, int x)
{
    Node *newNode = new Node(x);
    if (head == NULL)
    {
        newNode->next = newNode;
        newNode->prev = newNode;
        return newNode;
    }
    newNode->next = head;
    newNode->prev = head->prev;
    head->prev->next = newNode;
    head->prev = newNode;
    return head; // insertion at end so head won't change
}
int main()
{
    // Node *head = new Node(20);
    // Node *node2 = new Node(30);
    // Node *node3 = new Node(40);
    // Node *node4 = new Node(50);

    // head->next = node2;
    // head->prev = node4;

    // node2->next = node3;
    // node2->prev = head;

    // node3->next = node4;
    // node3->prev = node2;

    // node4->next = head;
    // node4->prev = node3;

    // having only one node
    // Node *head = new Node(40);
    // head->next = head;
    // head->prev = head;

    // having no node
    Node *head = NULL;
    cout << "\nBefore Insertion";
    traverse(head);

    for (int i = 50; i <= 80; i += 10)
    {
        cout << "\nInserting : " << i;
        head = insertEnd(head, i);
        traverse(head);
    }
    return 0;
}