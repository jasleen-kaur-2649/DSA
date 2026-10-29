#include <iostream>
using namespace std;

struct Node
{
    int key;
    Node *left;
    Node *right;
    Node(int data) : key(data), left(nullptr), right(nullptr) {};
};

int findSum(Node *root, int &maxSum)
{
    // this function compute sum on each node
    // Sum on a node(A) : A's key + sum on left subtree + sum on right subtree
    if (root == nullptr)
        return 0;
    int leftSum = findSum(root->left, maxSum);
    int rightSum = findSum(root->right, maxSum);
    maxSum = max(maxSum, root->key + leftSum + rightSum); // overall maxPathSum found so far
    return root->key + max(leftSum, rightSum);            // what gives me the best path(max path)? left or right
}

void findMaxSum(Node *root)
{
    int maxSum = INT_MIN;
    findSum(root, maxSum);
    cout << "\nMaximum Path Sum : " << maxSum;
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

    Node *root = new Node(-10);
    root->left = new Node(9);
    root->right = new Node(20);
    root->right->left = new Node(15);
    root->right->right = new Node(7);
    findMaxSum(root);
    // findMaxSum(b);
    // findMaxSum(c);
    return 0;
}