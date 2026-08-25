#include <iostream>
#include <vector>
using namespace std;

struct ListNode
{
    int data{0};
    ListNode *next{nullptr};
    ListNode(int val) : data(val), next(nullptr) {};
};

void traverse(ListNode *head)
{
    cout << "\nList is : ";
    if (head == nullptr)
    {
        cout << "EMPTY";
        return;
    }
    while (head != nullptr)
    {
        cout << head->data << " ";
        head = head->next;
    }
}
ListNode *mySort(ListNode *head1, ListNode *head2)
{
    if (head1 == nullptr)
        return head2;
    if (head2 == nullptr)
        return head1;

    ListNode *c1 = head1; // curr1
    ListNode *c2 = head2; // curr2

    ListNode *prev = nullptr;
    while (c1 != nullptr && c2 != nullptr)
    {

        ListNode* currNode = (c1->data < c2->data) ? c1 : c2;
        if (currNode == c1)
            c1 = c1->next;
        else
            c2 = c2->next;
        if (prev != nullptr && prev->next != currNode)
            prev->next = currNode;
        prev = currNode;
    }
    if (c1 != nullptr)
        prev->next = c1;
    else if (c2 != nullptr)
        prev->next = c2;
    return (head1->data < head2->data) ? head1 : head2;
}

int main()
{
    ListNode *head1 = new ListNode(10);
    head1->next = new ListNode(20);
    head1->next->next = new ListNode(30);
    head1->next->next->next = new ListNode(40);
    traverse(head1);

    ListNode *head2 = new ListNode(5);
    head2->next = new ListNode(15);
    head2->next->next = new ListNode(25);
    traverse(head2);

    // ListNode *head = mySort(head2, head1);
    ListNode *head = mySort(head1, head2);
    traverse(head);
    return 0;
}