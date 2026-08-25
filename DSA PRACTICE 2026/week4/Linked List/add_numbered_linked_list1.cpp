#include <iostream>
// #include <vector>
using namespace std;

class Node
{
public:
    int data;
    Node *next;
    Node(int x)
    {
        data = x;
        next = nullptr;
    }
};
struct myList
{
    Node *head{nullptr};
    Node *tail{nullptr};
    myList() : head(nullptr), tail(nullptr) {};
};

Node *removeTrailingZeroes(Node *head)
{
    while (head != nullptr && head->data == 0)
        head = head->next;
    return head;
}
int countNodes(Node *head)
{
    int count = 0;
    while (head != nullptr)
    {
        count++;
        head = head->next;
    }
    return count;
}

void insertAtHead(myList &ans, int val)
{
    Node *newNode = new Node(val);
    if (ans.head == nullptr)
    {
        ans.tail = newNode;
    }
    else
    {
        newNode->next = ans.head;
    }
    ans.head = newNode;
}

void reverse(Node *head)
{
    Node *prev = nullptr;
    Node *curr = head;
    while (curr != nullptr)
    {
        Node *next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    // 		return prev; // this is actually the tail of the original list
    // which is now the new head
}

Node *addTwoLists(Node *head1, Node *head2)
{
    // code here
    // remove trailing zeroes
    Node *c1 = removeTrailingZeroes(head1);
    Node *c2 = removeTrailingZeroes(head2);

    // if both comes out to be empty
    if (c1 == nullptr && c2 == nullptr)
    {
        Node *temp = new Node(0);
        return temp;
    }

    if (c1 == nullptr)
        return c2;

    if (c2 == nullptr)
        return c1;

    // count no. of nodes
    int n1 = countNodes(c1);
    int n2 = countNodes(c2);

    // to check which list is bigger
    if (n1 < n2) // this ensures c1 is always the bigger node
        swap(c1, c2);

    int diff = abs(n1 - n2);

    // initialize list
    myList ans;
    // now, preprocess c1 so as to match the c2's size
    while (c1 != nullptr && diff > 0)
    {
        diff--;
        insertAtHead(ans, c1->data);
        c1 = c1->next;
    }

    // here begins the addition
    while (c1 != nullptr && c2 != nullptr)
    {
        int sum = c1->data + c2->data;
        insertAtHead(ans, sum);
        c1 = c1->next;
        c2 = c2->next;
    }

    int carry = 0;
    Node *curr = ans.head;

    while (curr != nullptr)
    {
        int val = curr->data + carry;
        int sum = (val < 10) ? val : (val % 10);
        curr->data = sum;
        carry = val / 10;
        curr = curr->next;
    }

    if (carry > 0) // needs to be inserted at end
    {
        Node *temp = new Node(carry);
        ans.tail->next = temp;
        ans.tail = temp;
    }
    Node *newHead = ans.tail;
    reverse(ans.head);
    return newHead;
}

int main()
{

    return 0;
}