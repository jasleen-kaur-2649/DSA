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

Node *Prev = nullptr;
void makeArray(Node *root, vector<Node *> &arr)
{
    if (root == nullptr)
        return;
    // save nodes in inorder fashion
    // solve left part
    makeArray(root->left, arr);
    // solve for root .. just push into the arr
    arr.push_back(root);
    // solve right part
    makeArray(root->right, arr);
}

Node *makeDll1(Node *root)
{
    vector<Node *> arr;
    makeArray(root, arr);
    int size = arr.size();

    arr[0]->left = nullptr;         // first node doesn't have any previous node
    arr[size - 1]->right = nullptr; // last node doesn't have any next node
    for (int i = 0; i < size; i++)
    {
        if (i > 0)
            arr[i]->left = arr[i - 1];
        if (i < size - 1)
            arr[i]->right = arr[i + 1];
    }
    Node *head = arr[0]; // first node is called the head
    return head;
}

Node *makeDll2(Node *root, Node *&prev, Node *&head)
{
    if (root == nullptr)
        return root;
    makeDll2(root->left, prev, head); // solve left subtee

    // solve root
    if (prev == nullptr)
        head = root;
    else
    {
        prev->right = root; // prev node's next is root
        root->left = prev;  // cuur node's previous is prev
    }
    prev = root;
    // solve right subtree
    makeDll2(root->right, prev, head);
    // root->right = temp;
    return head;
}
void traverse(Node *root)
{
    // Node *head = makeDll1(root);
    Node *prev = nullptr;
    Node *head = nullptr;
    head = makeDll2(root, prev, head);
    cout << "\nList : ";
    if (head == nullptr)
    {
        cout << "EMPTY";
        return;
    }
    while (head != nullptr)
    {
        cout << head->key << ' ';
        head = head->right;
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
    // List : 40 20 50 10 30 60

    Node *b = new Node(30);
    b->right = new Node(50);
    b->right->left = new Node(60);
    b->right->left->right = new Node(10);
    // List : 30 60 10 50

    Node *c = new Node(10);
    c->left = new Node(50);
    c->right = new Node(60);
    c->right->left = new Node(70);
    c->right->right = new Node(20);
    c->right->left->right = new Node(8);
    // List : 50 10 70 8 60 20

    traverse(a);
    traverse(b);
    traverse(c);
    return 0;
}