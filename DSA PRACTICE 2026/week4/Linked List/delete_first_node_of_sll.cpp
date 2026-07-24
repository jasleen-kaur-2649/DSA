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

Node *deleteBegin(Node *head)
{
    // head will update in every deletion, as it is deletion from begin
    // if (head != NULL) //this code works but , there's no auto memory deallocation for the current head so, we need to delete it manually
    //     head = head->next;
    // return head;

    // correct code
    if (head == NULL)
        return head;
    Node *newHead = head->next;
    delete head;
    return newHead;
}
int main()
{
    // Node* head = NULL;
    Node *head = new Node(20);
    Node *n1 = new Node(30);
    Node *n2 = new Node(40);
    Node *n3 = new Node(50);
    // link nodes
    head->next = n1;
    n1->next = n2;
    n2->next = n3;
    cout << "\nBefore Deletion";
    traverse(head); // 20 30 40 50
    head = deleteBegin(head);
    cout << "\nAfter Deletion";
    traverse(head); // 30 40 50
    head = deleteBegin(head);
    cout << "\nAfter Deletion";
    traverse(head); // 40 50
    head = deleteBegin(head);
    cout << "\nAfter Deletion";
    traverse(head); // 50
    head = deleteBegin(head);
    cout << "\nAfter Deletion";
    traverse(head); // Empty
    return 0;
}