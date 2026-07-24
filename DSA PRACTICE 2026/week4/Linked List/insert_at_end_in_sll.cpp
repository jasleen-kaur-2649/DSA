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

Node *insertEnd(Node *head, int x)
{
    Node *newEnd = new Node(x);
    // head->next = newEnd;
    if (head == NULL)
    {
        return newEnd;
        // cout << "\n"
        //      << x << " : successfully inserted at end";
    }
    else
    {
        Node *currHead = head;
        while (currHead->next != NULL)
        {
            currHead = currHead->next;
        }
        currHead->next = newEnd;
        // cout << "\n"
        //      << x << " : successfully inserted at end";
    }
    return head;
}
void traverse(Node *head)
{
    if (head == NULL)
    {
        cout << "\nList is empty..";
        return;
    }
    cout << "\nList: ";
    while (head != NULL)
    {
        cout << head->data << " ";
        head = head->next;
    }
}
int main()
{
    // Node *head = NULL;
    Node *head = new Node(10);
    head->next = new Node(20);
    cout << "\nBefore Insertion";
    traverse(head);
    head = insertEnd(head, 30);
    head = insertEnd(head, 40);
    head = insertEnd(head, 50);
    head = insertEnd(head, 60);
    cout << "\nAfter Insertion";
    traverse(head);
    return 0;
}