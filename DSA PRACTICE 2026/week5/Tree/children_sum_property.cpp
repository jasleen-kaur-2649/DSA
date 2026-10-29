#include <iostream>
#include <queue>
// #include <vector>
using namespace std;

struct Node
{
    int key;
    Node *left = nullptr;
    Node *right = nullptr;
    Node(int data) : key(data), left(nullptr), right(nullptr) {};
};

bool isValid(Node *root, Node *left, Node *right)
{
    if (root == nullptr)
        return true;

    if (left != nullptr && right != nullptr)
        return (root->key == (left->key + right->key));
    if (left != right && left == nullptr) // right can't be null
        return (root->key == right->key);
    if (left != right && right == nullptr) // left can't be null
        return (root->key == left->key);

    // left and right both are null so always true
    return true;
}
void checkProperty(Node *root)
{
    if (root == nullptr)
    {
        cout << "\nYes";
        return;
    }
    queue<Node *> q;
    q.push(root);
    while (!q.empty())
    {
        Node *curr = q.front();
        q.pop();
        Node *left = nullptr;
        Node *right = nullptr;
        if (curr->left != nullptr)
        {
            q.push(curr->left);
            left = curr->left;
        }

        if (curr->right != nullptr)
        {
            q.push(curr->right);
            right = curr->right;
        }

        if (!isValid(curr, left, right))
        {
            cout << "\nNo";
            return;
        }
    }
    cout << "\nYes";
}
int main()
{

    Node *a = new Node(20);
    a->left = new Node(8);
    a->right = new Node(12);
    a->left->left = new Node(3);
    a->left->right = new Node(5);

    Node *b = new Node(10);
    b->left = new Node(8);
    b->right = new Node(2);
    b->right->left = new Node(2);

    Node *c = new Node(3);
    c->left = new Node(1);
    c->right = new Node(2);
    c->right->left = new Node(1);
    c->right->right = new Node(2);

    Node *d = new Node(10);
    d->left = new Node(4);
    d->right = new Node(5);
    d->right->left = new Node(3);
    d->right->right = new Node(2);
    checkProperty(a);
    checkProperty(b);
    checkProperty(c);
    checkProperty(d);
    return 0;
}