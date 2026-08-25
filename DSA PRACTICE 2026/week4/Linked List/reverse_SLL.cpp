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

Node *reverse(Node *head)
{
    // Naive approach to reverse using aux space
    if (head == NULL || head->next == NULL) // if there's no node no reversal can happen
        return head;
    Node *curr = head;
    Node *temp = new Node(curr->data);
    curr = curr->next;
    while (curr != NULL)
    {
        Node *nextTemp = new Node(curr->data);
        nextTemp->next = temp;
        temp = nextTemp;
        curr = curr->next;
    }
    return temp;
}

Node *reverse2(Node *head)
{
    // reverse links
    if (head == NULL || head->next == NULL) // edge case : no node , only one node
        return head;

    Node *prev = NULL;
    Node *curr = head;
    // Node *next = curr->next;

    while (curr != NULL)
    {
        Node *tempNext = curr->next;
        // first update curr next : as we already have the hold of previous value of (curr -> next) in next
        curr->next = prev;
        // update prev with curr
        prev = curr;
        // update curr with next
        curr = tempNext;
    }
    head = prev;
    return head;
}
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

Node *recursiveReverse(Node *curr, Node *prev = NULL)
{ // prev 's default val is NULL
    if (curr == NULL)
        return prev;
    Node *next = curr->next;
    curr->next = prev;
    return recursiveReverse(next, curr);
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

    // Node*head = NULL;
    Node *head = new Node(20);
    head->next = new Node(30);
    head->next->next = new Node(40);
    head->next->next->next = new Node(50);
    head->next->next->next->next = new Node(60);

    // head = reverse(head);
    // head = reverse2(head);
    head = recursiveReverse(head);
    traverse(head);
    return 0;
}

/*
Naive Method:
use auxialiary space (create another linked list by traversing the elements of previouList into
the newList using insert at begin function which just changes the head of the newList in every insertion)
*/