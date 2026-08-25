#include <iostream>
using namespace std;

struct ListNode
{
    int data;
    ListNode *next;
    ListNode() : data(0), next(NULL) {};
    ListNode(int x) : data(x), next(NULL) {};
};

void traverse(ListNode *head)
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

void detectAndLength(ListNode *head)
{
    if (head == NULL)
        return;

    ListNode *slow = head;
    ListNode *fast = head;

    while (fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast)
            break;
    }
    if (slow != fast)
    {
        cout << "\nThere's no loop in the given list";
        return;
    }

    // there exist a loop
    // fixed fast
    // move slow
    int count = 0;
    do
    {
        count++;
        slow = slow->next;
    } while (slow != fast);

    cout << "\nThe length of the loop is " << count;

    slow = head;
    // find the next meeting point
    while (slow->next != fast->next) // move both the ptrs at the same speed
    {
        slow = slow->next;
        fast = fast->next;
    }
    // now slow->next and fast->next both are pointing to the same node
    // which is actually the start node of the loop
    cout << "\nstart node of the loop is " << slow->next->data;

    // now to remove the loop
    // update next of the fast ptr to NULL
    fast->next = NULL;
    cout << "\nList after removing the loop";
    traverse(head);
}
int main()
{
    ListNode *head = new ListNode(20);
    ListNode *node2 = new ListNode(30);
    ListNode *node3 = new ListNode(40);
    ListNode *node4 = new ListNode(50);
    ListNode *node5 = new ListNode(60);
    ListNode *node6 = new ListNode(70);
    ListNode *node7 = new ListNode(80);
    ListNode *node8 = new ListNode(90);
    ListNode *node9 = new ListNode(100);
    head->next = node2;
    node2->next = node3;
    node3->next = node4;
    node4->next = node5;
    node5->next = node6;
    node6->next = node7;
    node7->next = node8;
    node8->next = node9;
    // node9->next = node3;
    detectAndLength(head);
    return 0;
}
