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

Node *deleteHead(Node *head)
{
    // naive approach by finding tail first and then adjusting the next
    // time : O(n)
    if (head == NULL)
        return NULL;
    if (head->next == head) // if there's only one node
    {
        delete head;
        return NULL;
    }

    Node *curr = head;
    while (curr->next != head)
        curr = curr->next;

    curr->next = head->next;
    delete (head);
    return curr->next;
}

Node *deleteHead2(Node *head)
{
    // time : O(1)
    if (head == NULL)
        return NULL;
    if (head->next == head)
    {
        delete head;
        return NULL;
    }

    Node *temp = head->next;
    head->data = temp->data; 
    head->next = temp->next;
    delete temp;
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
    node4->next = head;

    // deleting head using tail pointer : O(n) operation
    // cout << "\nBefore Deletion..";
    // traverse(head);
    // for (int i = 1; i < 7; i++)
    // {
    //     cout << "\nDeletion " << i << ":";
    //     head = deleteHead(head);
    //     traverse(head);
    // }

    // delete head using head->next : O(1) operation
    cout << "\nBefore Deletion..";
    traverse(head);
    for (int i = 1; i < 7; i++)
    {
        cout << "\nDeletion " << i << ":";
        head = deleteHead2(head);
        traverse(head);
    }
    return 0;
}