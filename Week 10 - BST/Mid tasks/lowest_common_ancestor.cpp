#include <stdexcept>

struct Node
{
    int data;
    Node *left;
    Node *right;

    Node(const int data) : data(data), left(nullptr), right(nullptr) {}
};

const Node *lowestCommonAncestor(const Node *root, const int a, const int b)
{
    if (!root)
        return nullptr;

    // CASE 1: LST
    if (a < root->data && b < root->data)
        return lowestCommonAncestor(root->left, a, b);

    // CASE 2: RST
    else if (a > root->data && b > root->data)
        return lowestCommonAncestor(root->right, a, b);

    // BASE: LCA is found
    // if ((a <= root->data && b >= root->data) || (a >= root->data && b <= root->data))
    return root;
}

const Node *lcaIter(const Node *root, const int a, const int b)
{
    if (!root)
        return nullptr;

    while (root)
    {
        if (a < root->data && b < root->data)
            root = root->left;

        else if (a > root->data && b > root->data)
            root = root->right;

        else
            return root;
    }
}