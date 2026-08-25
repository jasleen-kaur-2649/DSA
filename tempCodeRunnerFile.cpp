#include <iostream>
#include <vector>
using namespace std;
// the only change here is : that the last node of sll points to the head of itself
struct Node{
    int data;
    Node* next; 
    Node(int x){
        data = x;
        next = NULL;
    }
};

void traverse(Node *head)
{
    cout << "\nList : ";
    if (head == NULL)
    {
        cout << "Empty";
        return;
    }
    Node *curr = head;
    while (curr->next != head)
    {
        cout << head->data << " ";
        curr = curr->next;
    }
}

int main(){
    Node *head = new Node(20);
    Node *node2 = new Node(30);
    Node *node3 = new Node(40);
    Node *node4 = new Node(50);
    head->next = node2;
    
    node2->next = node3;
    
    node3->next = node4;

    node4->next = head; // last node points to the head

    traverse(head);
    
    return 0;
}