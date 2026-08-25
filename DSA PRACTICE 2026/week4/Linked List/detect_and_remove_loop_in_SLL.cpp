#include <iostream>
#include <unordered_set>
// #include <vector>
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

void detectAndRemove1(Node *head)
{
    // using hashset..
    unordered_set<Node *> nodeSet;
    bool found = false;
    Node *curr = head;
    while (curr != NULL && curr->next != NULL)
    {
        // checking curr->next and not curr because we need to keep hold of the curr node
        // so as to remove the loop ie. the next of the curr node (by updating next of the curr to NULL)
        if (nodeSet.count(curr->next))
        {
            curr->next = NULL;
            found = true;
        }
        nodeSet.insert(curr);
        curr = curr->next;
    }
    if (found)
        cout << "\nLoop detected and removed successfully using HashSet";
    else
        cout << "\nNo loop found";
    traverse(head);
}
void detectAndRemove2(Node *head)
{
    // this is using the floyd cycle detection method
    Node *slow = head;
    Node *fast = head;
    while (fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast) // first meeting pt of slow and fast
            break;        // cycle detected
    }
    if (slow != fast) // no cycle exists
    {
        cout << "\nNo loop found";
        traverse(head);
        return;
    }
    // found a loop
    // leave fast as it is
    // update slow with head
    slow = head;
    while (slow->next != fast->next) // not caring about null ptr exception: bcs there's a loop, this exception won't ever occur
    {
        // move both the ptrs with same speed
        slow = slow->next;
        fast = fast->next;
    }
    // second meeting pt : is slow->next or fast->next(both are pointing to the same node)
    // update fast->next with null this way the cycle will be removed
    fast->next = NULL;
    cout << "\nLoop detected and removed successfully using floyd cycle algo";
    traverse(head);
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

    detectAndRemove2(head);
    return 0;
}