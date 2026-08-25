#include <iostream>
#include <unordered_set>
using namespace std;

struct Node
{
    int data;
    Node *next;
    Node()
    {
        data = 0;
        next = NULL;
    }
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
bool detectLoop1(Node *head)
{
    // using hash set to store nodes
    if (head == NULL)
        return false;

    unordered_set<Node *> bag;

    while (head != NULL)
    {
        if (bag.count(head))
            return true;
        bag.insert(head);
        head = head->next;
    }
    return false;
}

bool detectLoop2(Node *head)
{
    // use temp node to detect loop
    // this function modifies the actual links of the linked list
    // time: O(n), space : const
    // Modification of list : yes
    Node *temp = new Node(1000);
    Node *curr = head;
    while (curr != NULL)
    {
        Node *next = curr->next;
        if (next == NULL)
            return false;
        if (next == temp) // if next is already pointing to the temp..it means there's a loop
            return true;
        curr->next = temp;
        curr = next;
    }
    return false; // control will never reach here
}

bool detectLoop3(Node *head)
{
    // this fxn used floyd cycle detection method:
    // idea : use 2(slow and fast ptrs)...
    // time: O(n+m) , n : total no of nodes, m : no of nodes before cycle
    // space : constant
    // Modification  of LL:  No

    Node *slow = head;
    Node *fast = head;
    while (fast != NULL && fast->next != NULL)
    {
        slow = slow->next;       // moves by one step
        fast = fast->next->next; // moves by taking 2 steps
        if (slow == fast)
            return true;
    }
    return false;
}
int main()
{
    Node *head = new Node(20);
    Node *node2 = new Node(30);
    Node *node3 = new Node(40);
    Node *node4 = new Node(50);
    Node *node5 = new Node(60);
    Node *node6 = new Node(70);
    Node *node7 = new Node(80);
    Node *node8 = new Node(90);
    Node *node9 = new Node(100);
    head->next = node2;
    node2->next = node3;
    node3->next = node4;
    node4->next = node5;
    node5->next = node6;
    node6->next = node7;
    node7->next = node8;
    node8->next = node9;
    node9->next = node6;
    if (detectLoop3(head))
        cout << "\nContains a loop";
    else
        cout << "\nDoesn't contain a loop";
    return 0;
}
