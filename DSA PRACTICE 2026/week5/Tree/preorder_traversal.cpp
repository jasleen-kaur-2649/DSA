#include <iostream>
#include <vector>
using namespace std;

struct Node
{
    int key;
    Node *left;
    Node *right;
    Node(int data) : key(data), left(nullptr), right(nullptr) {};
};

void preorder(Node *root)
{
    // preorder : root - left - right
    if (root != nullptr)
    {
        // print root first
        cout << root->key << " ";
        // solve left subtree
        preorder(root->left);
        // solve right subtree
        preorder(root->right);
    }
}
int main()
{
    Node *root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);
    root->left->left = new Node(40);
    root->left->right = new Node(50);
    root->left->right->left = new Node(70);
    root->left->right->right = new Node(80);
    root->right->right = new Node(60);
    preorder(root);
    return 0;
}