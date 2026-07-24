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

Node *insertPos(Node *head, int pos, int x)
{
    Node *newNode = new Node(x);
    if (head == NULL)
        return newNode;
    if (pos == 1)
    {
        newNode->next = head; // this is necessary as if head is not null then newNode must store pointer to the head
        return newNode;
    }
    Node *currHead = head;
    for (int i = 0; currHead != NULL && i < pos - 2; i++)
        currHead = currHead->next;

    if (currHead != NULL)
    {
        newNode->next = currHead->next;
        currHead->next = newNode;
    }

    return head;
}
void traverse(Node *head)
{
    cout << "\nList : ";
    if (head == NULL)
        cout << "empty";

    while (head != NULL)
    {
        cout << head->data << " ";
        head = head->next;
    }
}
int main()
{
    // Node *head = NULL;
    Node *head = new Node(30);
    Node *n2 = new Node(40);
    Node *n3 = new Node(50);
    Node *n4 = new Node(60);
    head->next = n2;
    n2->next = n3;
    n3->next = n4;
    cout << "\nBefore Insertion..";
    traverse(head);
    head = insertPos(head, 2, 35);
    cout << "\nAfter Insertion..";
    traverse(head);
    head = insertPos(head, 1, 5);
    cout << "\nAfter Insertion..";
    traverse(head);
    head = insertPos(head, 9, 8);
    cout << "\nAfter Insertion..";
    traverse(head);
    return 0;
}