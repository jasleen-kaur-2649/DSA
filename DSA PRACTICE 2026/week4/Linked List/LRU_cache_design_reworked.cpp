// revision //same as week practice
#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

struct ListNode
{
    int data{0};
    ListNode *next{nullptr};
    ListNode *prev{nullptr};
    ListNode(int val) : data(val), next{nullptr}, prev{nullptr} {};
};

struct DoublyLL
{
    ListNode *head{nullptr};
    ListNode *tail{nullptr};
    DoublyLL() : head(nullptr), tail(nullptr) {};
    DoublyLL(ListNode *h, ListNode *t) : head(h), tail(t) {};
};

void traverse(ListNode *head)
{
    if (head == nullptr)
    {
        cout << "Empty";
        return;
    }
    while (head != nullptr)
    {
        cout << head->data << " ";
        head = head->next;
    }
}

void removeTail(DoublyLL &myList)
{
    if (myList.tail == nullptr || myList.head == nullptr)
        return;
    ListNode *newTail = myList.tail->prev;
    if (newTail != nullptr)
        newTail->next = nullptr;
    else
        myList.head = nullptr;

    delete myList.tail;
    myList.tail = newTail;
}

void insertAtFront(DoublyLL &myList, int val)
{
    // create a node
    ListNode *newNode = new ListNode(val);
    if (myList.head != nullptr) // there exists node earlier
        myList.head->prev = newNode;
    else
        myList.tail = newNode; // no nodes earlier so, tail will be updated

    newNode->next = myList.head; // newNode will now point to head
    myList.head = newNode;       // newNode is now the new Head
}

void replaceNode(DoublyLL &myList, ListNode *valNode)
{
    if (myList.head == nullptr || myList.tail == nullptr)
        return;

    // case 1: valNode ==head
    if (valNode == myList.head)
        return;

    if (valNode != myList.tail) // case 3 : valNode is somewhere in-between..
    {

        // doing the below opns are safe bcs we've already checked there's more than one node here
        // breaking the neigbouring links
        // eg. 1<-->2<-->3 // 2 is the valNode
        valNode->prev->next = valNode->next; // 1's next is now 3(instead of 2) 1<-2<-->3
        valNode->next->prev = valNode->prev; // 3's prev is now 1(instead of 2) 1<-->3
        // 1<-2->3(2 is still pointing to both)
    }
    else // case 2 : valNode == tail
    {
        // if val itself is the tail node
        myList.tail = valNode->prev; // tail has been updated
        myList.tail->next = nullptr; // tail's next ptr has also been updated to nullptr
    }

    // connect valNode with the previous head
    // eg. 2(valNode)
    // 1(head) <-->3(head->next)
    valNode->next = myList.head;   // 2->1<-->3
    valNode->next->prev = valNode; // 2<-->1<-->3
    valNode->prev = nullptr;       // 2's prev is still pointing to the 1, so we must break
    myList.head = valNode;         // 2(our new head)
}
void design(vector<int> &nums, const int cacheSize)
{
    // this is the main function for LRU CACHE DESIGN
    if (cacheSize <= 0 || nums.size() == 0)
    {
        cout << "INVALID INPUTS";
        return;
    }

    unordered_map<int, ListNode *> myMap;
    DoublyLL myList;
    for (int val : nums)
    {
        cout << "\n"
             << val;
        auto it = myMap.find(val);
        if (it == myMap.end()) // val not present
        {
            cout << "(M) : ";
            // check myMap's capacity
            if (myMap.size() >= cacheSize)
            {
                // remove tail node from hashmap
                if (myList.tail != nullptr)
                    myMap.erase(myList.tail->data);
                // remove tail node from list
                removeTail(myList);
            }
            // insert val in the list
            insertAtFront(myList, val);
            // inset val into the myMap
            myMap[val] = myList.head;
        }
        else // val is already present so no need to update myMap , but we must replace the val's position
        {
            cout << "(H) : ";

            // address of the val in the list
            ListNode *valNode = it->second;
            replaceNode(myList, valNode);
        }
        traverse(myList.head);
    }
}

int main()
{
    vector<int> nums = {20, 30, 10, 30, 12, 20, 10, 10, 20, 30};
    int cacheSize = 4;
    design(nums, cacheSize);
    return 0;
}