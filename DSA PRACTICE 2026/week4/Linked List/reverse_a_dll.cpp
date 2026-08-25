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
        prev = next = NULL;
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

// this function reverses the internal values only and not the actual pointers(head and tail)
void reverse(Node *head, Node *tail)
{
    while (head != tail)
    {
        swap(head->data, tail->data);
        head = head->next;
        tail = tail->prev;
        if (tail == (head->prev)) // tail and head has crossed each other
            return;
    }
}

Node *reversePointers(Node *head)
{
    // we don't need tail because we just need to traverse the dll and swap the pointers one by one
    // this functions changes the actual pointers ie. head and tail
    if (head == NULL || head->next == NULL)
        return head;

    Node *curr = head; // we are currently at head

    while (curr != NULL)
    {
        swap(curr->prev, curr->next);
        if (curr->prev == NULL)
            return curr;
        curr = curr->prev;
    }
    return curr;
}
int main()
{
    // Node *head = NULL;
    // Node *tail = NULL;

    Node *head = new Node(10);
    Node *node2 = new Node(20);
    Node *node3 = new Node(30);
    Node *node4 = new Node(35);
    // Node *tail = new Node(40);

    head->next = node2;
    node2->prev = head;

    node2->next = node3;
    node3->prev = node2;

    node3->next = node4;
    node4->prev = node3;

    // node4->next = tail;
    // tail->prev = node4;

    // cout << "\nBefore Reverse";
    // traverse(head);
    // cout << "\nAfter Reverse";
    // reverse(head, node4);
    // traverse(head);

    // using reversePointers
    cout << "\nusing reversePointers";
    cout << "\nBefore Reverse";
    traverse(head);
    cout << "\nAfter Reverse";
    head = reversePointers(head);
    traverse(head);
    return 0;
}