#include <iostream>

struct Node
{
    int data;
    Node *left;
    Node *right;

    Node(const int data) : data(data), left(nullptr), right(nullptr) {}
};

int sumRange(const Node *root, const int low, const int high)
{
    if (!root)
        return 0;

    if (root->data < low)
        return sumRange(root->right, low, high);

    if (root->data > high)
        return sumRange(root->left, low, high);

    return root->data + sumRange(root->left, low, high) + sumRange(root->right, low, high);
}