#include <iostream>
#include <queue>
#include <stack>
#include <deque>
using namespace std;

struct Node
{
    int key;
    Node *left;
    Node *right;
    Node(int data) : key(data), left(nullptr), right(nullptr) {};
};

void spiralTraversal1(Node *root)
{
    // using deque
    cout << "\nSpriral Traversal(Method-1):";
    cout << "\nTree : ";
    if (root == nullptr)
    {
        cout << "Empty.";
        return;
    }
    deque<Node *> dq;
    bool isLeftToRight = true;
    dq.push_back(root);
    while (!dq.empty())
    {
        int levelSize = dq.size();
        if (isLeftToRight)
        {
            for (int i = 0; i < levelSize; i++)
            {
                Node *curr = dq.front();
                dq.pop_front();
                cout << curr->key << ' ';
                if (curr->left != nullptr)
                    dq.push_back(curr->left);
                if (curr->right != nullptr)
                    dq.push_back(curr->right);
            }
        }
        else
        {
            for (int i = 0; i < levelSize; i++)
            {
                Node *curr = dq.back();
                dq.pop_back();
                cout << curr->key << ' ';
                if (curr->right != nullptr)
                    dq.push_front(curr->right);
                if (curr->left != nullptr)
                    dq.push_front(curr->left);
            }
        }

        isLeftToRight = !isLeftToRight;
    }
}

void spiralTraversal2(Node *root)
{
    // using stack(for reverse(right to left)) and queue(for left to right)
    cout << "\nSpriral Traversal(Method-2):";
    cout << "\nTree : ";
    if (root == nullptr)
    {
        cout << "Empty.";
        return;
    }

    queue<Node *> q;
    stack<Node *> s;
    bool isLeftToRight = true;
    q.push(root);
    while (!q.empty())
    {
        int levelSize = q.size();
        for (int i = 0; i < levelSize; i++)
        {
            Node *curr = q.front();
            if (isLeftToRight)
                cout << curr->key << ' ';
            else
                s.push(curr);
            q.pop();
            if (curr->left != nullptr)
                q.push(curr->left);
            if (curr->right != nullptr)
                q.push(curr->right);
        }

        while (!s.empty())
        {
            cout << s.top()->key << ' ';
            s.pop();
        }

        isLeftToRight = !isLeftToRight;
    }
}

void spiralTraversal3(Node *root)
{
    // use 2 stacks(s1, s2) : s1 - (right, left), s2- (left, right)
    cout << "\nSpriral Traversal(Method-3):";
    cout << "\nTree : ";
    if (root == nullptr)
    {
        cout << "Empty.";
        return;
    }

    stack<Node *> s1; // right left
    stack<Node *> s2; // left right

    s1.push(root);

    while (!s1.empty() || !s2.empty())
    {
        while (!s1.empty())
        {
            Node *curr = s1.top();
            s1.pop();
            cout << curr->key << ' ';
            if (curr->left != nullptr)
                s2.push(curr->left);
            if (curr->right != nullptr)
                s2.push(curr->right);
        }

        while (!s2.empty())
        {
            Node *curr = s2.top();
            s2.pop();
            cout << curr->key << ' ';
            if (curr->right != nullptr)
                s1.push(curr->right);
            if (curr->left != nullptr)
                s1.push(curr->left);
        }
    }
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

    Node *root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);
    root->right->right = new Node(7);
    root->left->left->left = new Node(8);
    root->left->left->right = new Node(9);
    root->right->left->left = new Node(10);

    spiralTraversal1(root);
    spiralTraversal2(root);
    spiralTraversal3(root);

    spiralTraversal1(a);
    spiralTraversal2(a);
    spiralTraversal3(a);

    spiralTraversal1(c);
    spiralTraversal2(c);
    spiralTraversal3(c);

    spiralTraversal1(b);
    spiralTraversal2(b);
    spiralTraversal3(b);
    return 0;
}