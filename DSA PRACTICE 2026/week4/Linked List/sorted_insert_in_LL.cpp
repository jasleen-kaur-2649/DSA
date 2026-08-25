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
    while (head != NULL)
    {
        cout << head->data << " ";
        head = head->next;
    }
}
// val : value to insert
Node *sortedInsert(Node *head, int val)
{
    Node *tempNode = new Node(val);
    if (head == NULL)
        return tempNode;
    if (val < head->data)
    { // the val will be inserted at the begining
        tempNode->next = head;
        return tempNode;
    }
    Node *curr = head;
    while (curr->next != NULL && val > curr->next->data)
        curr = curr->next;
    // this if is not necessary because even if it is null tempNode->next gets updated with the value null
    // if (curr->next != NULL) // the given val will be inserted somewhere in the list
    tempNode->next = curr->next;
    curr->next = tempNode;
    return head;
}
int main()
{
    Node *head = new Node(20);
    Node *node2 = new Node(30);
    Node *node3 = new Node(40);
    Node *node4 = new Node(50);
    head->next = node2;

    node2->next = node3;

    node3->next = node4;

    // containing only 1 node
    // Node *head= new Node(30);

    // containing no node
    // Node *head = NULL;
    cout << "\nBefore Insertion";
    traverse(head);
    for (int i = 10; i <= 60; i += 12)
    {
        cout << "\nInserting : " << i;
        head = sortedInsert(head, i);
        traverse(head);
    }
    return 0;
}