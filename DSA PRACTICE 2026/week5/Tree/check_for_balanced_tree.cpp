#include <iostream>
using namespace std;

struct Node
{
    int key;
    Node *left;
    Node *right;
    Node(int data) : key(data), left(nullptr), right(nullptr) {};
};

int checkHeight(Node *root)
{
    // height based approach
    // we find height of both subtrees
    if (root == nullptr)
        return 0;

    int lh = checkHeight(root->left);
    if (lh == -1) // left subtree is unbalanced
        return -1;
    int rh = checkHeight(root->right);
    if (rh == -1) // right subtree is unbalanced
        return -1;

    if (abs(lh - rh) > 1)
        return -1;
    return max(lh, rh) + 1;
}

bool isBalanced(Node *root)
{
    return (checkHeight(root) != -1);
}
int main()
{
    // Node *a = new Node(10);
    // a->left = new Node(20);
    // a->right = new Node(30);
    // a->left->left = new Node(40);
    // a->left->right = new Node(50);
    // a->right->right = new Node(60);

    // Node *b = new Node(30);
    // b->right = new Node(50);
    // b->right->left = new Node(60);
    // b->right->left->right = new Node(10);

    // Node *c = new Node(10);
    // c->left = new Node(50);
    // c->right = new Node(60);
    // c->right->left = new Node(70);
    // c->right->right = new Node(20);
    // c->right->left->right = new Node(8);

    // Node *d = new Node(100);
    // d->left = new Node(30);
    // d->right = new Node(20);
    // d->left->right = new Node(40);
    // d->left->right->left = new Node(50);
    // cout << boolalpha << isBalanced(d);

    // Node *e = new Node(100);
    // e->left = new Node(30);
    // e->left->right = new Node(40);
    // cout << boolalpha << isBalanced(e);

    Node *root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->left->left->left = new Node(4);
    cout << boolalpha << isBalanced(root);

    return 0;
}