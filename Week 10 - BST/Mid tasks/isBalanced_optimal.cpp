#include <algorithm>
#include <cstdlib>

struct Node
{
    int data;
    Node *left;
    Node *right;

    Node(const int data) : data(data), left(nullptr), right(nullptr) {}
};

int enforceBalance(const Node *root)
{
    if (!root)
        return -1;

    int lstHeight = enforceBalance(root->left);
    if (lstHeight == -2)
        return -2;

    int rstHeight = enforceBalance(root->right);
    if (rstHeight == -2)
        return -2;

    if (std::abs(lstHeight - rstHeight) > 1)
        return -2;

    return 1 + std::max(lstHeight, rstHeight);
}

bool isBalanced(const Node *root)
{
    return enforceBalance(root) != -2;
}