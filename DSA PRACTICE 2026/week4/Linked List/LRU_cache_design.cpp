#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

struct ListNode
{
    int data{0};
    ListNode *next{nullptr};
    ListNode *prev{nullptr};
    ListNode(int val) : data(val), next(nullptr), prev(nullptr) {};
}; // doubly linked list

struct MyList
{
    ListNode *head{nullptr};
    ListNode *tail{nullptr};
    MyList(ListNode *h, ListNode *t) : head(h), tail(t) {};
};
void traverse(ListNode *head)
{
    // cout << "\nList is : ";
    // cout << "\n";
    if (head == nullptr)
    {
        cout << "EMPTY....";
        return;
    }
    while (head != nullptr)
    {
        cout << head->data << " ";
        head = head->next;
    }
}

void insertAtFront(MyList &myList, int val)
{
    // create node to insert
    ListNode *temp = new ListNode(val); // this is the new head
    // update head..
    if (myList.head != nullptr)
    {
        temp->next = myList.head;
        myList.head->prev = temp;
    }
    else
        myList.tail = temp;
    myList.head = temp;
    // return myList; // tail remains same as before
}

void deleteTail(MyList &myList)
{
    if (myList.tail == nullptr)
        // return myList; // never happens until the cacheSize itself is given as zero
        return;

    ListNode *temp = myList.tail;

    if (temp->prev != nullptr) // there's more than one node
    {
        myList.tail = myList.tail->prev;
        myList.tail->next = nullptr;
    }
    else
        myList = {nullptr, nullptr};

    delete temp;
    // return myList;
}

// to remove any node and bring it to the front
void replaceAnyNode(MyList &myList, ListNode *replaceNode)
{
    // cases:
    // if replaceNode==head , don't do anything
    // if replaceNode == tail -- update tail
    // if replaceNode == node in the middle somewhere
    if (replaceNode == myList.head)
        return;
    if (replaceNode == myList.tail)
        myList.tail = myList.tail->prev;
    ListNode *prev = replaceNode->prev;
    ListNode *next = replaceNode->next;
    if (prev != nullptr) // prev will never be nullptr..but still added this check
        prev->next = next;
    if (next != nullptr)
        next->prev = prev;

    replaceNode->prev = nullptr; // as it is going to be the head;
    replaceNode->next = myList.head;
    myList.head->prev = replaceNode;
    myList.head = replaceNode;
    // return myList;
}

void fun1(vector<int> &nums, const int cacheSize)
{

    // actuall working
    MyList myList = {nullptr, nullptr};
    if (cacheSize <= 0)
    {
        cout << "\nINVALID CACHE SIZE...";
        return;
        // return myList;
    }
    // ListNode *head = nullptr; // myList.head
    // ListNode *tail = nullptr; //myList.tail
    unordered_map<int, ListNode *> myMap;
    for (int val : nums)
    {
        auto it = myMap.find(val);
        cout << "\n"
             << val;
        if (it == myMap.end()) // it's a miss
        {
            cout << "(M) : ";
            // so we'll need to insert val into the hashmap as well as in dll
            //  check if map has still some space to insert this val
            if (!(myMap.size() < cacheSize)) //  there's no space available so we can't add
            {
                // map is full so first remove tail node..and then insert the new
                if (myList.tail != nullptr)         // well, myList.tail will never be nullptr..if it comes here
                    myMap.erase(myList.tail->data); // erase the tail node from map
                deleteTail(myList);                 // delete tail from list
            }
            // add to the front
            insertAtFront(myList, val);
            // now update hashmap
            myMap[val] = myList.head; // ptr to the node we just added (val is the key)
        }
        else // it's a hit
        {
            cout << "(H) : ";

            // no change in map
            // val is already present..at address( it->second)
            // so rearrange the list according to the least recently used (LRU)
            ListNode *valNode = it->second;
            replaceAnyNode(myList, valNode);
        }

        // cout << "\n";
        traverse(myList.head);
    }
    // return myList;
}

int main()
{
    // vector<int> nums = {10, 20, 10, 30, 40, 50, 30, 40, 60, 30};
    // int cacheSize = 4;
    // vector<int>nums = {10,20,30,40};
    // int cacheSize = 1;
    // vector<int>nums = {10,10,10,10,10};
    // int cacheSize = 3;
    vector<int> nums = {10, 20, 30, 40, 10, 20, 30, 20, 40};
    int cacheSize = 4;
    fun1(nums, cacheSize);
    return 0;
}