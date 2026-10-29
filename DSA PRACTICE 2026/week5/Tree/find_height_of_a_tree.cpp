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

int fun1(Node *root)
{
    if (root == nullptr)
        return 0;

    // naive : find all possible paths and select the one having maximum distance(root - leaf)
    // prune all possible  subtrees  on left
    // prune all possible subtrees on right
    return max(fun1(root->left), fun1(root->right)) + 1;
}

int main()
{
    Node *root = new Node(10);
    root->left = new Node(20);
    root->left->left = new Node(30);
    root->left->left->left = new Node(50);
    root->left->left->right = new Node(60);
    root->left->right = new Node(40);
    root->left->right->left = new Node(70);
    root->right = new Node(80);
    root->right->left = new Node(90);
    root->right->right = new Node(100);
    root->right->left = new Node(110);
    root->right->left->left = new Node(130);
    root->right->right->right = new Node(120);
    root->right->right->left = new Node(140);
    root->right->right->left->left = new Node(150);

    // Node *root = new Node(10);
    // root->left = new Node(20);
    // root->right = new Node(30);
    // root->left->left = new Node(40);
    // root->left->right = new Node(50);
    // root->left->right->left = new Node(70);
    // root->left->right->right = new Node(80);
    // root->right->right = new Node(60);
    // naive : using recursion
    cout << "Height : " << fun1(root);
    return 0;
}