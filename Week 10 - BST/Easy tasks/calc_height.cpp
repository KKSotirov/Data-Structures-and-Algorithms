#include <algorithm>

struct Node
{
    int data;
    Node *left;
    Node *right;

    Node(int data) : data(data), left(nullptr), right(nullptr) {}
};

int calcHeight(const Node *root)
{
    if (!root)
        return -1;

    return 1 + std::max(calcHeight(root->left), calcHeight(root->right));
}