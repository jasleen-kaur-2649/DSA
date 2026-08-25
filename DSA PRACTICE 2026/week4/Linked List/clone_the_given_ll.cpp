// Given a Linked List, the task is to Clone a Linked List
// with Random Pointer
#include <iostream>
#include <unordered_map>
using namespace std;

struct ListNode
{
    int data{0};
    ListNode *next{nullptr};
    ListNode *random{nullptr};
    ListNode(int val) : data(val) {};
    ListNode(int val, ListNode *nxt) : data(val), next(nxt) {};
    ListNode(int val, ListNode *nxt, ListNode *rand) : data(val), next(nxt), random(rand) {};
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
        cout << "\ndata : " << head->data;
        if (head->next != nullptr)
            cout << "\tnext : " << head->next->data;
        else
            cout << "\t\t";
        if (head->random != nullptr)
            cout << "\trandom : " << head->random->data;
        else
            cout << "\t";
        head = head->next;
    }
}

ListNode *fun1(ListNode *head)
{
    // using aux space(by hashmap)

    if (head == nullptr)
        return head;

    // if (head->next == nullptr)
    // return new ListNode(head->data, head->next, head->random);

    unordered_map<ListNode *, ListNode *> myMap;

    ListNode *newHead = new ListNode(head->data);
    myMap[head] = newHead; // prev head's address and its corresponding head's address(new list)

    ListNode *newPrev = newHead;
    ListNode *curr = head->next;

    // setting the nodes and their next ptrs and myMap...alongside
    while (curr != nullptr)
    {
        ListNode *newCurr = new ListNode(curr->data);
        newPrev->next = newCurr;
        myMap[curr] = newCurr;
        newPrev = newCurr;
        curr = curr->next;
    }

    curr = head;
    ListNode *newCurr = newHead;
    while (curr != nullptr)
    {
        ListNode *oldRandom = curr->random;
        if (oldRandom != nullptr)
            newCurr->random = myMap[oldRandom];
        else
            newCurr->random = nullptr;
        newCurr = newCurr->next;
        curr = curr->next;
    }
    return newHead;
}

ListNode *fun2(ListNode *head)
{
    // using constant aux space

    if (head == nullptr)
        return head;

    // create clone nodes (with default random ptr value)
    ListNode *curr = head;
    while (curr != nullptr)
    {
        ListNode *temp = new ListNode(curr->data);
        // update next' of both the nodes ie of curr and temp
        temp->next = curr->next;
        curr->next = temp;
        curr = temp->next;
    }

    curr = head;
    // assign val of random ptr
    while (curr != nullptr && curr->next != nullptr)
    {
        // clone node(curr->next)'s random ptr = original node(curr)'s random ptr' next(curr->random->next)
        if (curr->random != nullptr)
            curr->next->random = curr->random->next;
        // no need to explicity write else ..as the default val for random is nullptr
        curr = curr->next->next; // curr move 2 steps (skips one node which is actually the clone node)
    }

    // separate original and clone list
    curr = head;
    ListNode *cloneHead = head->next;
    while (curr != nullptr && curr->next != nullptr)
    {
        ListNode *next = curr->next;
        curr->next = next->next;
        curr = next;
    }

    return cloneHead;
}
int main()
{
    ListNode *head = new ListNode(10);
    // head->random = head; // when single node only
    ListNode *second = new ListNode(5);
    ListNode *third = new ListNode(20);
    ListNode *fourth = new ListNode(15);
    ListNode *fifth = new ListNode(20);

    // setting the next ptrs
    head->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;

    // setting the random ptrs
    head->random = third;
    second->random = fourth;
    third->random = head;
    fourth->random = third;
    fifth->random = fourth;
    // using fun1
    cout << "\n\n-------------Original List-------------\n";
    traverse(head);

    ListNode *newHead1 = fun1(head);
    cout << "\n\n-------------Cloned List-------------\n";
    traverse(newHead1);

    // using fun2
    cout << "\n\n-------------Original List-------------\n";
    traverse(head);

    ListNode *newHead2 = fun2(head);
    cout << "\n\n-------------Cloned List-------------\n";
    traverse(newHead2);
    return 0;
}