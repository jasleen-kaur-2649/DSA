#include <iostream>
#include <vector>
#include <math.h>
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

void printMiddle(Node *head)
{
    // naive method
    if (head == NULL)
        return;
    Node *curr = head;
    int count = 0;
    while (curr != NULL)
    {
        count++;
        curr = curr->next;
    }
    // cout << "\nThere are " << count << " nodes";
    int mid = (count / 2) + 1;
    // cout << "\nMid is " << mid;
    count = 0;
    while (head != NULL)
    {
        count++;
        if (count == mid)
        {
            cout << "\nThe middle element : " << head->data;
            return;
        }
        head = head->next;
    }
}

void printMiddle2(Node *head)
{
    if (head == NULL)
        return;
    Node *slow = head;
    Node *fast = head;
    while (fast != NULL)
    {
        fast = fast->next;
        if (fast == NULL)
            break;
        fast = fast->next;
        slow = slow->next;
    }

    cout << "\nMiddle Element : " << slow->data;
}
int main()
{
    Node *head = new Node(20);
    Node *node2 = new Node(30);
    Node *node3 = new Node(40);
    // Node *node4 = new Node(50);
    // Node *node5 = new Node(60);
    head->next = node2;

    node2->next = node3;

    // node3->next = node4;

    // node4->next = node5;

    // printMiddle(head);
    printMiddle2(head);
    return 0;
}