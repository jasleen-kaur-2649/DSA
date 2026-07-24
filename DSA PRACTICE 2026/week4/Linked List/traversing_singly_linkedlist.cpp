#include <iostream>
#include <vector>
using namespace std;

struct node
{
    int data;
    node *next;
    node(int x)
    {
        data = x;
        next = NULL;
    }
};

void traverse(node *head)
{
    node *ptr = head; // instead of ptr ,we can also use head as it is, as head is passed as a pointer to the head(main)
    // and pointer are passed as copy variables 
    // so updating head value  in this function we'll not modify the main's head
    while (ptr != NULL)
    {
        cout << ptr->data << " ";
        ptr = ptr->next;
    }
}
void recTraverse(node *head){
    if(head==NULL)
        return;    
    cout<<head->data<<" ";
    recTraverse(head->next);
}
int main()
{
    node *head = new node(10);
    head->next = new node(20);
    head->next->next = new node(30);
    head->next->next->next = new node(40);
    traverse(head);
    cout<<endl;
    // traverse(head);
    // cout<<endl;
    recTraverse(head);
    return 0;
}