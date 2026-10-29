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

Node *constructBT(vector<int> &inOrder, vector<int> &preOrder, int &preIdx, int start, int end)
{
    if (start >= end)
        return nullptr;
    Node *root = new Node(preOrder[preIdx++]);
    int inIdx = 0;
    for (int i = start; i < end; i++)
    {
        if (inOrder[i] == root->key)
        {
            inIdx = i; // find root in inOrder
            break;
        }
    }
    // compute the left subtree and join the root with it
    root->left = constructBT(inOrder, preOrder, preIdx, start, inIdx); // end = inIdx(tells the upper boundary)
    root->right = constructBT(inOrder, preOrder, preIdx, inIdx + 1, end);

    return root;
}

void traverseBinaryTree(Node *root)
{
    // inOrder Traversal
    if (root == nullptr)
        return;

    // solve left part
    traverseBinaryTree(root->left);
    // print root
    cout << root->key << ' ';
    // solve right part
    traverseBinaryTree(root->right);
}
void makeBinaryTree(vector<int> &inOrder, vector<int> &preOrder)
{
    int preIdx = 0;
    int start = 0;
    int end = inOrder.size();
    Node *root = constructBT(inOrder, preOrder, preIdx, start, end); // end is not included
    cout << "\nTree : ";
    traverseBinaryTree(root);
}
int main()
{
    vector<int> inOrder;
    vector<int> preOrder;

    inOrder = {20, 10, 30};
    preOrder = {10, 20, 30};

    // inOrder = {20, 10, 40, 30, 50};
    // preOrder = {10, 20, 30, 40, 50};

    makeBinaryTree(inOrder, preOrder);

    // Node *a = new Node(10);
    // a->left = new Node(20);
    // a->right = new Node(30);
    // a->left->right = new Node(40);
    // a->right->left = new Node(50);

    // traverseBinaryTree(a);
    return 0;
}