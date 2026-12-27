#include <algorithm>
#include <cstdlib>

struct Node
{
    int data;
    Node *left;
    Node *right;

    Node(const int data) : data(data), left(nullptr), right(nullptr) {}
};

int calcHeight(const Node *root)
{
    if (!root)
        return -1;

    return 1 + std::max(calcHeight(root->left), calcHeight(root->right));
}

bool isBalanced(const Node *root)
{
    if (!root)
        return true;

    // balanced by height

    // Root
    if (std::abs(calcHeight(root->left) - calcHeight(root->right)) > 1)
        return false;

    // LST
    bool lst = isBalanced(root->left);
    if (!lst)
        return false;

    // RST
    return isBalanced(root->right);
}