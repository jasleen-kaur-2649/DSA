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
        cout << "EMPTY";
        return;
    }
    while (head != NULL)
    {
        cout << head->data << " ";
        head = head->next;
    }
}

Node *reverse(Node *head)
{
    if (head == NULL || head->next == NULL)
        return head;

    Node *prev = NULL;
    Node *curr = head;

    while (curr != NULL)
    {
        Node* next = curr ->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }    
    return prev;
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

    cout << "\nBefore reversal : ";
    traverse(head);
    cout << "\nAfter reversal : ";
    head = reverse(head);
    traverse(head);
    return 0;
}