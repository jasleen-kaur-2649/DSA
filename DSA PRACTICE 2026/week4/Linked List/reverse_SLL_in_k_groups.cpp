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

Node *reverseKGroups(Node *head, const int k)
{
    Node *curr = head;
    Node *next = NULL;
    Node *prev = NULL;
    for (int i = 0; curr != NULL && i < k; i++)
    {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }

    if (curr != NULL)
    {
        Node *nextHead = reverseKGroups(curr, k);
        head->next = nextHead; // connect first part with the res
    }
    return prev; // returning head in each case
}

Node *reverseKGroups2(Node *head, const int k)
{
    Node *curr = head;      // the node we are currently at
    Node *prevFirst = NULL; // first of the previous group
    bool isFirstPass = true;
    while (curr != NULL)
    {
        Node *first = curr;
        Node *prev = NULL;
        for (int i = 0; curr != NULL && i < k; i++)
        {
            Node *next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        if (isFirstPass)
        {
            prevFirst = head; // save the prevFirst for the next groups
            head = prev;      // Actual head of the whole list
            isFirstPass = false;
        }
        else
            prevFirst->next = prev; // why prev because prev is the new head of the curr group..
        // so connect prevFirst with current group's head(updated) ie. prev
        prevFirst = first;
    }
    return head;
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
    Node *head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);
    head->next->next->next->next = new Node(50);
    head->next->next->next->next->next = new Node(60);
    head->next->next->next->next->next->next = new Node(70);
    head->next->next->next->next->next->next->next = new Node(80);
    cout << "\nBefore Reverse : ";
    traverse(head);
    cout << "\nAfter Reverse : ";
    // head = reverseKGroups(head, 5);
    head = reverseKGroups2(head, 15);
    traverse(head);
    return 0;
}