#include <iostream>
#include <queue>
// #include <vector>
using namespace std;

struct Node
{
    int key;
    Node *left;
    Node *right;
    Node(int data) : key(data), left(nullptr), right(nullptr) {};
};

void maxNode(Node *root)
{
    int mx = INT_MIN;
    cout << "\nMaximum : ";
    if (root != nullptr)
    {
        queue<Node *> q;
        q.push(root);
        while (!q.empty())
        {
            Node *curr = q.front();
            q.pop();
            mx = max(mx, curr->key);
            if (curr->left != nullptr)
                q.push(curr->left);
            if (curr->right != nullptr)
                q.push(curr->right);
        }
    }
    cout << mx;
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
    root->right->right = new Node(-20);
    root->right->right->left = new Node(-30);
    root->right->right->right = new Node(60);

    root->right->right->right->left = new Node(-50);
    root->right->right->right->right = new Node(0);
    maxNode(root);
    return 0;
}