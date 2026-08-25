#include <iostream>
// #include <vector>
using namespace std;

struct ListNode
{
    int data;
    ListNode *next;
    ListNode(int val) : data(val), next(nullptr) {}
};

ListNode *fun1(ListNode *head)
{
    if (head == nullptr || head->next == nullptr)
        return head;
    ListNode *curr = head;
    ListNode *newHead = head->next;
    ListNode *prev = NULL;
    while (curr != nullptr && curr->next != nullptr)
    {
        ListNode *next = curr->next;
        // ListNode* nextnext = next->next;
        if (prev != nullptr)
            prev->next = next;
        curr->next = next->next;
        next->next = curr;
        prev = curr;
        curr = curr->next;
    }
    return newHead;
}

void traverse(ListNode *head)
{
    cout << "\nList is : ";
    if (head == nullptr)
    {
        cout << "EMPTY...";
        return;
    }
    while (head != nullptr)
    {
        cout << head->data << " ";
        head = head->next;
    }
}
int main()
{
    ListNode *head = new ListNode(20);
    head->next = new ListNode(30);
    head->next->next = new ListNode(40);
    head->next->next->next = new ListNode(50);
    // head->next->next->next->next = new ListNode(60);
    // head->next->next->next->next->next = new ListNode(70);
    cout << "\nBefore Pair-Wise Swap";
    traverse(head);
    cout << "\nAfter Pair-Wise Swap";
    head = fun1(head);
    traverse(head);
    return 0;
}