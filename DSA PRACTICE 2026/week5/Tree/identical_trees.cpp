#include <iostream>
using namespace std;

struct Node
{
    int key;
    Node *left;
    Node *right;
    Node(int data) : key(data), left(nullptr), right(nullptr) {};
};


bool areIdentical(Node* r1, Node* r2){
    if(r1==nullptr || r2==nullptr)   
        return r1==r2; //if trees are identical -- then true,
    //  otherwise one of the root will be null

    return (r1->key==r2->key) &&
    areIdentical(r1->left, r2->left) &&
    areIdentical(r1->right, r2->right);


}

void areIdentical(Node* root1, Node* root2){
    if(areIdentical(root1, root2))
        cout<<"\nYes, These Tree are Identical";
    else cout<<"\nNo, These aren't Identical";
}
int main()
{
    Node *a = new Node(10);
    a->left = new Node(20);
    a->right = new Node(30);
    a->left->left = new Node(40);
    a->left->right = new Node(50);
    a->right->right = new Node(60);

    Node *b = new Node(30);
    b->right = new Node(50);
    b->right->left = new Node(60);
    b->right->left->right = new Node(10);

    Node *c = new Node(10);
    c->left = new Node(50);
    c->right = new Node(60);
    c->right->left = new Node(70);
    c->right->right = new Node(20);
    c->right->left->right = new Node(8);

     Node *root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);
    root->left->left = new Node(40);
    root->left->right = new Node(50);
    root->right->right = new Node(60);


    return 0;
}