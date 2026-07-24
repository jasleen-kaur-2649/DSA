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
Node *deleteTail(Node *head)
{
    if (head == NULL)
        return NULL;
    if (head->next == NULL)
    {
        delete head;
        return NULL;
    }

    Node *currHead = head;
    while (currHead->next->next != NULL)
        currHead = currHead->next;
    // delete node at 3rd position from currHead
    delete currHead->next->next;
    currHead->next = NULL;
    return head;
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
    head = deleteTail(head);
    cout << "\nAfter Deletion";
    traverse(head); // 30 40 50
    head = deleteTail(head);
    cout << "\nAfter Deletion";
    traverse(head); // 40 50
    head = deleteTail(head);
    cout << "\nAfter Deletion";
    traverse(head); // 50
    head = deleteTail(head);
    cout << "\nAfter Deletion";
    traverse(head);             // Empty
    cout << "\nAfter Deletion"; // deletion when list is already empty
    head = deleteTail(head);
    traverse(head);
    return 0;
}