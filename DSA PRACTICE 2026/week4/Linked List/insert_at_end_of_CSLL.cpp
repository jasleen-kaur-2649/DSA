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
        return newNode;
    }

    newNode->next = head->next;
    head->next = newNode;

    swap(newNode->data,head->data);

    return newNode;
}
int main()
{
    // containing 4 nodes.
    // Node *head = new Node(20);
    // Node *node2 = new Node(30);
    // Node *node3 = new Node(40);
    // Node *node4 = new Node(50);
    // head->next = node2;
    // node2->next = node3;
    // node3->next = node4;
    // node4->next = head;


    // containing no node
    // Node *head = NULL;

    // containing one node only
    Node*head = new Node(10);
    head->next = head;
    cout << "\nBefore Insertion..";
    traverse(head);
    for (int i = 60; i <= 100; i += 10)
    {
        cout << "\nInserting : " << i;
        head = insertEnd(head, i);
        traverse(head);
    }
    return 0;
}