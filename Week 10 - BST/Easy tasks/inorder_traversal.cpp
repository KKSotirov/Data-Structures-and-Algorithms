#include <iostream>

struct Node
{
    int data;
    Node *left;
    Node *right;

    Node(const int data) : data(data), left(nullptr), right(nullptr) {}
};

void inorder(const Node *root)
{
    if (!root)
        return;

    inorder(root->left);

    std::cout << root->data << " ";

    inorder(root->right);
}