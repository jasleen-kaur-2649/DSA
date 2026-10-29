#include <iostream>
#include <queue>
using namespace std;

struct Node
{
    int key;
    Node *left;
    Node *right;
    Node(int data) : key(data), left(nullptr), right(nullptr) {};
};

void printWidths(Node *root)
{
    if (root == nullptr)
        return;

    cout << "\n-----------Width at each level-----------";
    queue<Node *> q;
    q.push(root);
    for (int i = 0; !q.empty(); i++)
    {
        int levelSize = q.size();
        cout << "\nNo. of Nodes at level " << i << " : " << levelSize;
        for (int j = 0; j < levelSize; j++)
        {
            Node *curr = q.front();
            q.pop();
            if (curr->left != nullptr)
                q.push(curr->left);
            if (curr->right != nullptr)
                q.push(curr->right);
        }
    }
}

void printMaxWidth(Node *root)
{
    cout << "\nMaximum Width : ";
    if (root == nullptr)
    {
        cout << ' ';
        return;
    }
    int maxWidth = INT_MIN;
    queue<Node *> q;
    q.push(root);

    for (int i = 0; !q.empty(); i++)
    {
        int levelSize = q.size();
        maxWidth = max(maxWidth, levelSize);
        for (int j = 0; j < levelSize; j++)
        {
            Node *curr = q.front();
            q.pop();
            if (curr->left != nullptr)
                q.push(curr->left);
            if (curr->right != nullptr)
                q.push(curr->right);
        }
    }

    cout << maxWidth;
}
void print(vector<Node *> roots)
{
    for (auto root : roots)
        printWidths(root);
}
int main()
{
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

    // print({a, b, c});

    printMaxWidth(a);
    printMaxWidth(b);
    printMaxWidth(c);
    return 0;
}