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

Node *deleteTailDLL(Node *head)
{
    if (head == NULL) // no node before
        return NULL;

    if (head->next == NULL) // has only one node
    {
        delete head;
        return NULL;
    }

    // In the code written below,
    // I didn't make use of the fact that we're dealing with a DLL
    // // for 2 or more nodes
    // Node *curr = head;
    // while (curr->next->next != NULL)
    //     curr = curr->next;

    // // first delete curr->next
    // delete curr->next;
    // // update the curr node's next
    // curr->next = NULL;

    // In this code we do make use of the fact : DLL
    Node *curr = head;
    while (curr->next != NULL)
        curr = curr->next;

    curr->prev->next = NULL; // now the curr node's prev is pointing to null
    delete curr;             // delete the curr node
    return head;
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
        head = deleteTailDLL(head);
        traverse(head);
    }
    return 0;
}