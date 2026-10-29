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

void inorder(Node *root)
{
    // inorder : left - right - root
    if (root != nullptr)
    {
        // solve left subtree
        inorder(root->left);
        // print root
        cout << root->key << " ";
        // solve right subtree
        inorder(root->right);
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
    inorder(root);
    return 0;
}