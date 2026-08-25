#include <iostream>
#include <vector>
using namespace std;

struct ListNode
{
    char data{0};
    ListNode *next{nullptr};
    ListNode(char val) : data(val), next(nullptr) {};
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

ListNode *findMiddleNode(ListNode *head)
{
    if (head == nullptr)
        return head;
    ;
    ListNode *slow = head;
    ListNode *fast = head;
    while (fast != nullptr && fast->next != nullptr)
    {
        slow = slow->next;
        fast = fast->next->next;
    }
    // at this point slow will be pointing to the middles
    // cout << slow->data;
    return slow;
}

ListNode *reverse(ListNode *head)
{
    if (head == nullptr || head->next == nullptr)
        return head;
    ListNode *prev = nullptr;
    ListNode *curr = head;
    while (curr != nullptr)
    {
        ListNode *next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }

    // Now prev is the new head, so
    head = prev;
    return head;
}
void checkPalindrome(ListNode *head)
{
    bool isPal = true;
    // find middle Node
    ListNode *mid = findMiddleNode(head);
    // reverse second half
    ListNode *tail = reverse(mid);
    // to avoid breaking the links
    ListNode* tempHead =tail;
    // check for palindrome
    while (head != nullptr && tail != nullptr)
    {
        if (head->data != tail->data)
        {
            isPal = false;
            break;
        }
        head = head->next;
        tail = tail->next;
    }
    if (isPal)
        cout << "\nis a Palindrome...";
    else
        cout << "\nNot a Palindrome...";

    // to retain the linked list
    tempHead = reverse(tempHead);
}
int main()
{

    ListNode *head = new ListNode('a');
    head->next = new ListNode('b');
    head->next->next = new ListNode('c');
    head->next->next->next = new ListNode('c');
    head->next->next->next->next = new ListNode('b');
    head->next->next->next->next->next = new ListNode('a');
    traverse(head);
    checkPalindrome(head);
    traverse(head);

    // ListNode *head = new ListNode('n');
    // head->next = new ListNode('a');
    // head->next->next = new ListNode('m');
    // head->next->next->next = new ListNode('a');
    // head->next->next->next->next = new ListNode('n');
    // traverse(head);
    // checkPalindrome(head);

    // ListNode *head = new ListNode('j');
    // head->next = new ListNode('a');
    // head->next->next = new ListNode('s');
    // head->next->next->next = new ListNode('l');
    // head->next->next->next->next = new ListNode('e');
    // head->next->next->next->next->next = new ListNode('e');
    // head->next->next->next->next->next->next = new ListNode('n');
    // traverse(head);
    // checkPalindrome(head);

    // findMiddleNode(head);
    // traverse(reverse(head));
    return 0;
}