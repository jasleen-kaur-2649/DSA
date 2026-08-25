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

Node *segregate1(Node *head)
{
    if (head == NULL || head->next == NULL)
        return head;

    Node *evenEnd = NULL;
    Node *oddEnd = NULL;
    Node *oddHead = NULL;
    bool foundOdd = false;
    bool foundEven = false;
    Node *curr = head;
    while (curr != NULL)
    {
        int data = curr->data;
        if (data % 2) // if data is odd
        {
            if (!foundOdd)
            {
                oddHead = oddEnd = curr;
                foundOdd = true;
            }
            else
            {
                oddEnd->next = curr;
                oddEnd = curr;
            }
        }
        else
        {
            if (!foundEven)
            {
                head = curr;
                evenEnd = curr;
                foundEven = true;
            }
            else
            {
                evenEnd->next = curr;
                evenEnd = curr;
            }
        }

        curr = curr->next;
    }
    if (foundEven && foundOdd) // connect even nodes with odd nodes
    {
        evenEnd->next = oddHead;
        oddEnd->next = NULL;
    }

    return head;
}
int main()
{
    Node *head = new Node(15);
    Node *node2 = new Node(3);
    Node *node3 = new Node(14);
    Node *node4 = new Node(501);
    Node *node5 = new Node(63);
    Node *node6 = new Node(7);
    // Node *node7 = new Node(8);
    // Node *node8 = new Node(90);
    // Node *node9 = new Node(10);
    head->next = node2;
    node2->next = node3;
    node3->next = node4;
    node4->next = node5;
    node5->next = node6;
    // node6->next = node7;
    // node7->next = node8;
    // node8->next = node9;
    // node9->next = new Node(10);
    cout << "\nBefore Segreation";
    traverse(head);
    head = segregate1(head);
    cout << "\nAfter Segregation";
    traverse(head);
    return 0;
}