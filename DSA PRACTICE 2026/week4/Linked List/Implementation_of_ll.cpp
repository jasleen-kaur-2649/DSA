#include <iostream>
#include <vector>
using namespace std;

struct node{
    int data; // we used int datatype here, this just tells the type of the data that we are storing
    node* next; //self referential node.. means it can point to a node of the same datatype as of the current
    // because every node is actually nothing but a pointer that points to the next node
    node(int x){
        data = x;
        next = NULL;
    }
};

int main(){
    // method 1
    node *head = new node(10); //beginning of the linked list : first node
    node *node2 = new node(20);
    node *node3 = new node(30);
    //currently all the nodes above are not linked ie. aren't pointing to any other node but null only
    // to link these nodes we do: 
    // head->next = node2;
    // node2->next = node3;

    // method 2
    // simpler way of doing the above
    head->next = new node(20);
    head->next->next = new node(30);
 
    // note : the above implementations are not the general implementation of linked list, we did
    // this only to get the core idea behind it's implementation

    return 0;
}