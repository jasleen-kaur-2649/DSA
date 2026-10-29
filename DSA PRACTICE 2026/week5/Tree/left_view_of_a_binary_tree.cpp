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

void printLeftNodes(Node *root)
{
    if (root == nullptr)
        return;
    cout << "\nLeft Nodes : ";
    queue<Node *> q;
    q.push(root);
    while (!q.empty())
    {
        int levelSize = q.size();
        for (int i = 0; i < levelSize; i++)
        {
            Node *curr = q.front();
            if (i == 0)
                cout << curr->key << ' ';
            q.pop();
            if (curr->left != nullptr)
                q.push(curr->left);
            if (curr->right != nullptr)
                q.push(curr->right);
        }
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
    // root->right->right = new Node(-20);
    // root->right->right->left = new Node(-30);
    // root->right->right->right = new Node(60);
    // root->right->right->right->left = new Node(-50);
    // root->right->right->right->right = new Node(0);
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

    printLeftNodes(a);
    printLeftNodes(b);
    printLeftNodes(c);
    return 0;
}