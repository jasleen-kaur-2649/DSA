#include <iostream>
#include <vector>
#include <queue>
using namespace std;
struct Node
{
    int key;
    Node *left;
    Node *right;
    Node(int data) : key(data), left(nullptr), right(nullptr) {};
};

void BFS(Node *root)
{
    if (root == nullptr)
    {
        cout << "\nTree is Empty";
        return;
    }
    queue<Node *> q;
    q.push(root);
    while (!q.empty())
    {
        Node *temp = q.front();
        cout << temp->key << " ";
        q.pop(); // pop the node printed (because it has been traversed)
        if (temp->left != nullptr)
            q.push(temp->left); // traverse left child of temp
        if (temp->right != nullptr)
            q.push(temp->right); // traverse right child of temp
    }
}
int main()
{
    // Node *root = new Node(10);
    // root->left = new Node(20);
    // root->right = new Node(30);
    // root->left->left = new Node(40);
    // root->left->right = new Node(50);
    // root->left->right->left = new Node(70);
    // root->left->right->right = new Node(80);
    // root->right->right = new Node(60);

    Node *root = new Node(10);
    root->left = new Node(20);
    root->left->left = new Node(8);
    root->left->right = new Node(7);
    root->left->right->left = new Node(9);
    root->left->right->right = new Node(15);

    root->right = new Node(30);
    root->right->right = new Node(6);
    BFS(root);
    return 0;
}