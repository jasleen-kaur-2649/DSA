#include <iostream>
#include <vector>
using namespace std;

struct Node
{
    int data{0};
    Node *next{nullptr};
    Node(int val) : data(val), next(nullptr) {};
};

void traverse(Node *head)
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

Node* createList(vector<int>&arr){
    Node* dummy = new Node(-1);
    Node* curr = dummy;
    for(int val : arr){
        Node* temp = new Node(val);
        curr->next = temp;
        curr = temp;
    }
    return dummy->next;
}
Node *ignoreLeadingZeroes(Node *head)
{
    while (head != nullptr && head->data == 0)
        head = head->next;
    return head;
}
Node *reverse(Node *head)
{
    Node *curr = head;
    Node *prev = nullptr;
    while (curr != nullptr)
    {
        Node *next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    return prev;
}
void insertAtHead(Node *&head, int val)
{
    Node *temp = new Node(val);
    if (head != nullptr)
        temp->next = head;
    head = temp;
}
Node *removeLeadingZeroes(Node *head)
{
    while (head != nullptr && head->data == 0)
        head = head->next;
    return head;
}
Node *addTwoLists(Node *head1, Node *head2)
{
    // code here
    head1 = ignoreLeadingZeroes(head1);
    head2 = ignoreLeadingZeroes(head2);
    Node *c1 = reverse(head1);
    Node *c2 = reverse(head2);

    if (c1 == nullptr && c2 == nullptr)
        return new Node(0);

    // ans
    Node *ans = nullptr;
    int carry = 0;
    while (c1 != nullptr || c2 != nullptr)
    {
        int actualSum = carry;
        if (c1 != nullptr)
        {
            actualSum += c1->data;
            c1 = c1->next;
        }

        if (c2 != nullptr)
        {
            actualSum += c2->data;
            c2 = c2->next;
        }

        int sum = actualSum%10;
        insertAtHead(ans, sum);
        carry = actualSum / 10;
    }

    if (carry > 0)
        insertAtHead(ans, carry);

    return ans;
}
int main()
{
    vector<int> arr1 = {5,8,9,9,1,1,9,1,2,8};
    vector<int> arr2 = {0,0,0,0,0,0,9,8,4,0,0,0,0};

    Node* head1 = createList(arr1);
    Node* head2 = createList(arr2);
    traverse(addTwoLists(head1, head2));
    return 0;
}