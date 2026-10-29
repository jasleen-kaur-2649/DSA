#include <iostream>
using namespace std;

struct Node
{
    int key;
    Node *left;
    Node *right;
    Node(int data) : key(data), left(nullptr), right(nullptr) {};
};

int findDiameter(Node *root, int &diameter)
{

    // this function will process the height of each node and updates the diameter accordingly
    if (root == nullptr)
        return 0;

    // to find diameter : height(left subtree) + height(right subtree)  + 1(treating the current node as the root of the subtree)
    // to find height : max(height(left subtree) , height(right subtree)) + 1(treating the current node as the root of the subtree)
    int lh = findDiameter(root->left, diameter);
    int rh = findDiameter(root->right, diameter);
    diameter = max(diameter, lh + rh + 1);
    return max(lh, rh) + 1;
}

void printDiameter(Node *root)
{
    int diameter = 0;
    findDiameter(root, diameter);
    cout << "\nDiameter : " << diameter;
}
int main()
{
    // Node *a = new Node(10);
    // a->left = new Node(20);
    // a->right = new Node(30);
    // a->left->left = new Node(40);
    // a->left->right = new Node(50);
    // a->right->right = new Node(60);

    // Node *root = new Node(10);
    // root->left = new Node(20);
    // root->left->left = new Node(30);
    // root->left->left->left = new Node(40);
    // root->left->left->right = new Node(50);
    // root->left->right = new Node(80);
    // root->left->right->right = new Node(90);
    // root->left->right->right->right = new Node(18);
    // root->right = new Node(60);

    // Node *b = new Node(30);
    // b->right = new Node(50);
    // b->right->left = new Node(60);
    // b->right->left->right = new Node(10);

    // Node *c = new Node(10);
    // c->left = new Node(50);
    // c->right = new Node(60);
    // c->right->left = new Node(70);
    // c->right->right = new Node(20);
    // c->right->left->right = new Node(8);

    Node *root = new Node(1);
    root->left = new Node(2);
    root->left->left = new Node(5);
    root->left->right = new Node(4);
    root->left->right->left = new Node(8);
    root->left->right->right = new Node(7);
    root->left->right->right->left = new Node(9);
    root->left->right->right->right = new Node(10);
    root->right = new Node(3);
    root->right->right = new Node(6);

    Node *root2 = new Node(10);
    root2->left = new Node(20);
    root2->left->left = new Node(30);
    root2->left->left->left = new Node(40);
    root2->left->left->right = new Node(50);
    root2->left->right = new Node(80);
    root2->left->right->right = new Node(90);
    root2->left->right->right->right = new Node(18);
    root2->right = new Node(60);

    printDiameter(root);
    printDiameter(root2);
    return 0;
}