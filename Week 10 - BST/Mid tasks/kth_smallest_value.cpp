#include <iostream>
#include <stdexcept>

struct Node
{
    int data;
    Node *left;
    Node *right;

    Node(const int data) : data(data), left(nullptr), right(nullptr) {}
};

const Node *inorderTraversal(const Node *root, int &count, const int k)
{
    if (!root)
        return nullptr;

    const Node *lst = inorderTraversal(root->left, count, k);
    if (lst)
        return lst;

    count++;
    if (count == k)
        return root;

    return inorderTraversal(root->right, count, k);
}

int kthSmallest(const Node *root, const int k)
{
    if (k <= 0)
        throw std::invalid_argument("Invalid k!");

    int count = 0;

    const Node *result = inorderTraversal(root, count, k);
    if (!result)
        throw std::invalid_argument("Invalid k!");

    return result->data;
}