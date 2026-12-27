#include <stdexcept>

struct Node
{
    int data;
    Node *left;
    Node *right;

    Node(const int data) : data(data), left(nullptr), right(nullptr) {}
};

// Not a BST
int findDepth(const Node *root, const int key)
{
    if (!root)
        return -1;

    // Root
    if (root->data == key)
        return 0;

    // Left SubTree
    int lst = findDepth(root->left, key);
    if (lst != -1)
        return lst + 1;

    // Right SubTree
    int rst = findDepth(root->right, key);
    if (rst != -1)
        return rst + 1;

    return -1;
}