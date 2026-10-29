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

void printNodes(Node *root, const int k, int height = 0) // if k = 0 (distance root - root)
{
    if (root == nullptr)
        return;
    if (height == k)
    {
        cout << root->key << " ";
        return;
    }
    height++;
    // solve left subtree
    printNodes(root->left, k, height);
    // solve right subtree
    printNodes(root->right, k, height);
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
    int k;
    // k = 2;
    // k = 3;
    // k = 4;
    k = 1;
    printNodes(root, k);
    return 0;
}