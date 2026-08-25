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
    Node *curr = head;
    do
    {
        cout << curr->data << " ";
        curr = curr->next;
    } while (curr != head);
}

Node *insertBegin(Node *head, int x)
{
    Node *newHead = new Node(x);
    if (head == NULL)
    { // if the list is empty, we not only need to insert that node but also make this list circular, so
        newHead->next = newHead;
        return newHead;
    }

    Node *curr = head;
    while (curr->next != head)
        curr = curr->next;

    newHead->next = head;
    curr->next = newHead;
    return newHead;
}
Node *insertBegin2(Node *head, Node *tail, int x)
{ // this makes the implementation time : O(1)
    Node *newHead = new Node(x);
    if (head == NULL)
        newHead->next = newHead;
    else
    {
        tail->next = newHead;
        newHead->next = head;
    }
    return newHead;
}
Node *findTail(Node *head)
{
    if (head == NULL)
        return NULL;

    Node *curr = head;
    while (curr->next != head)
        curr = curr->next;
    return curr;
}

Node *insertBegin3(Node *head, int x)
{

    // time: O(1)
    // in this what we do is:
    // we insert a new node after the head, instead of at the tail
    // and newNode ->next = head->next
    // we do: head->next = newNode
    // and then we swap the content(data) of the head and newNode and then return head..
    Node *newNode = new Node(x);
    if (head == NULL)
    {
        newNode->next = newNode;
        return newNode;
    }
    newNode->next = head->next;
    head->next = newNode;
    swap(newNode->data, head->data);
    return head;    
}
int main()
{

    // Node *head = new Node(10);
    // head->next = new Node(20);
    // head->next->next = new Node(30);

    // head->next->next->next = new Node(40);
    // head->next->next->next->next = head; // circular linked list

    // Node *head = new Node(10); //containing only one node
    // head->next = head;

    Node *head = NULL; // containing 0 node

    // 1. Program to insert in CSLL in O(n) time
    // cout << "\nBefore Insertion...";
    // traverse(head);
    // for (int i = 50; i < 80; i += 10)
    // {
    //     cout << "\nInserting " << i;
    //     head = insertBegin(head, i); // this implementation's time is O(n)..
    //     traverse(head);
    // }

    // 2. Program to insert in CSLL in O(1) time : computes tail only one time;
    // Node *tail = NULL;
    // cout << "\nBefore Insertion...";
    // traverse(head);
    // for (int i = 50; i < 80; i += 10)
    // {
    //     cout << "\nInserting " << i;
    //     if (tail == NULL) // can run atmost twice in this program
    //         tail = findTail(head);
    //     head = insertBegin2(head, tail, i); // this implementation's time is O(n)..
    //     traverse(head);
    // }

    // 3. Program to insert at begin in CSLL in O(1) time..and never computing tail
    cout << "\nBefore Insertion...";

    traverse(head);
    for (int i = 50; i < 80; i += 10)
    {
        cout << "\nInserting " << i;        
        head = insertBegin3(head, i); 
        traverse(head);
    }
    return 0;
}