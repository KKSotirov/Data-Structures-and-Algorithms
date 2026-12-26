#include <iostream>

struct Node
{
    int data;
    Node *left;
    Node *right;

    Node(const int data) : data(data), left(nullptr), right(nullptr) {}
};

bool isLeaf(const Node *root)
{
    return root && (!root->left) && (!root->right);
}

bool hasLeaf(const Node *root, const int key)
{
    if (!root)
        return false;

    if (root->data == key)
        return isLeaf(root);

    else if (root->data > key)
        return hasLeaf(root->left, key);

    else
        return hasLeaf(root->right, key);
}