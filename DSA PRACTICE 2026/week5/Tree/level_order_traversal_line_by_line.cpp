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

int height(Node *root)
{
    if (root == nullptr)
        return 0;
    return max(height(root->left), height(root->right)) + 1;
}

void printLevel(Node *root, int h)
{
    // print level h
    if (root == nullptr)
        return;
    if (h == 0)
        cout << root->key << " ";
    else
    {
        printLevel(root->left, h - 1);
        printLevel(root->right, h - 1);
    }
}
void printLevels1(Node *root)
{

    // naive :
    // find height
    // print every individual level
    if (root == nullptr)
    {
        cout << "\nTree is Empty";
        return;
    }
    cout << "\nNaive Approach : \n";

    int h = height(root);
    for (int i = 0; i < h; i++)
    {
        cout << '\n';
        printLevel(root, i);
    }
}

void printLevels2(Node *root)
{
    if (root == nullptr)
    {
        cout << "\nTree is empty.";
        return;
    }
    cout << "\nEfficient Approach : \n";
    queue<Node *> q;
    q.push(root);
    q.push(nullptr); // to mark the end of a level
    while (q.size() > 1)
    {
        Node *temp = q.front();
        q.pop();
        if (temp == nullptr) // we saw the nullptr, means a level ends here
        {
            cout << '\n';
            // so, a new level starts here
            q.push(nullptr);
            continue;
        }

        cout << temp->key << ' ';
        if (temp->left != nullptr)
            q.push(temp->left);
        if (temp->right != nullptr)
            q.push(temp->right);
    }
}

void printLevels3(Node *root)
{
    if (root == nullptr)
    {
        cout << "\nTree is Empty.";
        return;
    }
    cout << "\nOptimized Approach : \n";
    queue<Node *> q;
    q.push(root);
    while (!q.empty())
    {
        int levelSize = q.size();
        // process one level at a time
        for (int i = 0; i < levelSize; i++)
        {
            Node *curr = q.front();
            q.pop();
            cout << curr->key << ' ';
            if (curr->left != nullptr)
                q.push(curr->left);
            if (curr->right != nullptr)
                q.push(curr->right);
        }
        // A level has been processed, so print a new line
        cout << '\n';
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

    printLevels1(root);
    printLevels2(root);
    printLevels3(root);
    return 0;
}