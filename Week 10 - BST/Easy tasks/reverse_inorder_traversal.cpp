#include <iostream>

struct Node
{
    int data;
    Node *left;
    Node *right;

    Node(const int data) : data(data), left(nullptr), right(nullptr) {}
};

void revInorder(const Node *root)
{
    if (!root)
        return;

    revInorder(root->right);

    std::cout << root->data << " ";

    revInorder(root->left);
}