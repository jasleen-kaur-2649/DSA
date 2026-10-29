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

int countNodes1(Node *root)
{
    if (root == nullptr)
        return 0;
    return countNodes1(root->left) + countNodes1(root->right) + 1;
}

int countNodes2(Node *root, int count = 0)
{
    if (root == nullptr)
        return count;
    queue<Node *> q;
    q.push(root);
    while (!q.empty())
    {
        Node *curr = q.front();
        q.pop();
        count++;
        if (curr->left != nullptr)
            q.push(curr->left);
        if (curr->right != nullptr)
            q.push(curr->right);
    }
    return count;
}
void printCount(Node *root)
{

    cout << "\nUsing Recursion : " << countNodes1(root);
    cout << "\nUsing Queue : " << countNodes2(root);
}
int main()
{
    Node *root = new Node(10);
    root->left = new Node(20);
    root->left->left = new Node(30);
    root->left->left->left = new Node(50);
    root->left->left->right = new Node(60);
    root->left->right = new Node(40);
    root->left->right->left = new Node(70);
    root->right = new Node(80);
    root->right->left = new Node(90);
    root->right->right = new Node(100);
    root->right->left = new Node(110);
    root->right->left->left = new Node(130);
    root->right->right->right = new Node(120);
    root->right->right->left = new Node(140);
    root->right->right->left->left = new Node(150);
    printCount(root);
    return 0;
}