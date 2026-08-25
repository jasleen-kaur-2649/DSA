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

Node *deleteKth(Node *head, int k)
{
    if (k <= 0 || head == NULL)
        return head; // No deletion can happen as either k is negative or list is empty
    // Assumption : k <= length of node
    if (head->next == head) // there's only one node
    {
        if (k != 1)
            return head;

        delete head;
        return NULL;
    }

    Node *curr = head;
    // first reach the node that is to be deleted
    for (int i = 1; i < k; i++)
        curr = curr->next;

    Node *temp = curr->next;
    curr->data = temp->data; // bring the data of the temp node onto the curr node
    curr->next = temp->next; // update the next of the curr node
    if (temp == head)
        head = curr;
    delete temp;
    return head;
}
Node *deleteHead(Node *head)
{
    if (head == NULL)
        return NULL;
    Node *temp = head->next;
    if (temp == head)
    {
        delete head;
        return NULL;
    }

    head->data = temp->data;
    head->next = temp->next;
    delete temp;
    return head;
}
Node *deleteKth2(Node *head, int k)
{
    if (k <= 0 || head == NULL)
        return head; // No deletion can happen as either k is negative or list is empty
    if (k == 1)
        return deleteHead(head);

    // here i will stop at the position (k - 1) in order to delete node at position k
    Node *curr = head;
    for (int i = 1; i < k - 1; i++)
        curr = curr->next;

    Node *temp = curr->next;
    curr->next = temp->next;

    delete temp;
    return head;
}
int main()
{
    Node *head = new Node(20);
    Node *node2 = new Node(30);
    Node *node3 = new Node(40);
    Node *node4 = new Node(50);

    head->next = node2;
    // node2->next = head; // for having 2 nodes only

    node2->next = node3;

    node3->next = node4;

    node4->next = head;

    // cout << "\nBefore Deletion";
    // traverse(head);

    // cout << "\ndeleting at pos " << 1;
    // head = deleteKth(head, 1);
    // traverse(head);

    // cout << "\ndeleting at pos " << 2;
    // head = deleteKth(head, 2);
    // traverse(head);

    // cout << "\ndeleting at pos " << 1;
    // head = deleteKth(head, 1);
    // traverse(head);

    // cout << "\ndeleting at pos " << 1;
    // head = deleteKth(head, 1);
    // traverse(head);

    // using the deletekth2 function
    cout << "\nBefore Deletion";
    traverse(head);

    cout << "\ndeleting at pos " << 1;
    head = deleteKth2(head, 1);
    traverse(head);

    cout << "\ndeleting at pos " << 2;
    head = deleteKth2(head, 2);
    traverse(head);

    cout << "\ndeleting at pos " << 1;
    head = deleteKth2(head, 1);
    traverse(head);

    cout << "\ndeleting at pos " << 1;
    head = deleteKth2(head, 1);
    traverse(head);
    return 0;
}