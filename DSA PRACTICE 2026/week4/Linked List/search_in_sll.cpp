#include <iostream>
#include <vector>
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

int recurseSearch(Node *head, const int key, int i = 1)
{
    if (head == NULL)
        return -1;
    if ((head->data) == key)
        return i;    
    return recurseSearch(head->next, key, ++i);
}
int searchKey(Node *head, const int key)
{
    for (int i = 1; head != NULL; i++)
    {
        if ((head->data) == key)
            return i;
        head = head->next;
    }
    return -1;
}
void traverse(Node *head)
{
    cout << "\nList : ";
    if (head == NULL)
    {
        cout << "Empty";
        return;
    }
    while (head != NULL)
    {
        cout << head->data << " ";
        head = head->next;
    }
}
int main()
{
    // Node *head = NULL;
    Node *head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);
    cout << "\nTraverse List..";
    traverse(head);
    cout << "\nFound using searchKey..";
    cout << "\n20 is present at " << searchKey(head, 20);
    cout << "\n40 is present at " << searchKey(head, 40);
    cout << "\n10 is present at " << searchKey(head, 10);
    cout << "\n50 is present at " << searchKey(head, 50);

    cout << "\nFound using recurseSearch...";
    cout << "\n20 is present at " << recurseSearch(head, 20);
    cout << "\n40 is present at " << recurseSearch(head, 40);
    cout << "\n10 is present at " << recurseSearch(head, 10);
    cout << "\n50 is present at " << recurseSearch(head, 50);
    return 0;
}