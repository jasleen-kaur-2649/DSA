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
    cout << "\nList is : ";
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

void removeDuplicates(Node *head)
{
    if (head == NULL)
        return;
    Node *curr = head;
    while (curr != NULL && curr->next != NULL)
    {
        if (curr->data == curr->next->data)
        {
            Node *temp = curr->next;
            curr->next = temp->next;
            delete temp;
        }
        else
            curr = curr->next;
    }
}
int main()
{
    // Node *head = new Node(20);
    // Node *node2 = new Node(30);
    // Node *node3 = new Node(40);
    // Node *node4 = new Node(50);
    // head->next = node2;
    // node2->next = node3;
    // node3->next = node4;

    // Node *head = new Node(10);
    // head->next = new Node(10);
    // head->next->next = new Node(10);
    // head->next->next->next = new Node(20);
    // head->next->next->next->next = new Node(20);
    // head->next->next->next->next->next = new Node(30);

    Node *head = new Node(10);
    head->next = new Node(10);
    head->next->next = new Node(10);
    head->next->next->next = new Node(10);
    head->next->next->next->next = new Node(10);
    head->next->next->next->next->next = new Node(10);
    head->next->next->next->next->next->next = new Node(20);
    cout << "\nBefore Removal";
    traverse(head);

    removeDuplicates(head);
    cout << "\nAfter Removal";
    traverse(head);

    return 0;
}