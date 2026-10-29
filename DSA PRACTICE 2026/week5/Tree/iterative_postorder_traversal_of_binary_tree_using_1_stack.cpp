#include <iostream>
#include <stack>
using namespace std;

struct Node
{
    int key;
    Node *left;
    Node *right;
    Node(int data) : key(data), left(nullptr), right(nullptr) {};
};

void traverse(Node *root)
{
    cout << "\nTree : ";
    if (root == nullptr)
    {
        cout << "Emtpy.";
        return;
    }

    stack<Node *> s;

    while (root != nullptr || !s.empty())
    {
        if (root != nullptr)
        {
            s.push(root);
            root = root->left;
        }
        else
        {
            Node *temp = s.top()->right;
            if (temp != nullptr)
                root = temp;
            else
            {
                // temp is null when it entered
                temp = s.top(); // so, update temp
                cout << temp->key << ' ';
                s.pop();
                while (!s.empty() && s.top()->right == temp)
                {
                    temp = s.top();
                    cout << temp->key << ' ';
                    s.pop();
                }
            }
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

    traverse(a);
    traverse(b);
    traverse(c);
    return 0;
}