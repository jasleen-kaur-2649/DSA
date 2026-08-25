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

Node *insertBegin(Node *head, int val)
{
    Node *temp = new Node(val);
    if (head == NULL)
        return temp;
    temp->next = head;
    return temp;
}
int nthNodeFromEnd(Node *head, int nth)
{
    // naive method : using space : O(n)
    if (nth <= 0) // negative nodes
        return -2;
    if (head == NULL) // no node exist
        return 0;
    Node *currNode = head;
    Node *currHead = NULL;
    // reverse the list
    while (currNode != NULL)
    {
        currHead = insertBegin(currHead, currNode->data);
        currNode = currNode->next;
    }

    int i = 0;
    while (currHead != NULL)
    {
        i++;
        if (i == nth) // found the given node
            return currHead->data;
        currHead = currHead->next;
    }

    return -1; // nth node is greater than the length of the list itself
}

int nthNodeFromEnd2(Node *head, int nth)
{
    // another method : using the length of LL

    if (nth <= 0)
        return -2;
    if (head == NULL)
        return 0;

    Node *curr = head;
    int len = 0;
    while (curr != NULL)
    {
        len++;
        curr = curr->next;
    }

    if (len < nth)
        return -1; // means n is larger than the no of nodes

    int j = len - nth + 1;
    len = 0;

    curr = head;
    while (curr != NULL)
    {
        len++;
        if (len == j)
            return curr->data;
        curr = curr->next;
    }

    return -3; // control will never reach  here
}

int nthNodeFromEnd3(Node *head, int nth)
{

    if (nth <= 0)
        return 0;
    if (head == NULL)
        return 0;

    // using 2 pointers (first and second)
    // using only one traversal of the LL

    Node *first = head;
    Node *second = head;

    // move first :  first
    while (first != NULL && nth > 0){
        first = first->next;
        nth--;
    }    
    while (first != NULL)
    {
        second = second->next;
        first = first->next;
    }
    return second->data;
}
int main()
{
    // Node *head = NULL;
    Node *head = new Node(20);
    Node *node2 = new Node(30);
    Node *node3 = new Node(40);
    Node *node4 = new Node(50);
    head->next = node2;

    node2->next = node3;

    node3->next = node4;

    for (int nth = -3; nth < 5; nth++)
    {
        cout << "\n"
             << nth
             << "th node from end is " << nthNodeFromEnd(head, nth);
    }

    cout << "\n-----------------------------";
    for (int nth = -3; nth < 5; nth++)
    {
        cout << "\n"
             << nth
             << "th node from end is " << nthNodeFromEnd2(head, nth);
    }
    cout << "\n-----------------------------";
    for (int nth = -3; nth < 5; nth++)
    {
        cout << "\n"
             << nth
             << "th node from end is " << nthNodeFromEnd3(head, nth);
    }

    return 0;
}