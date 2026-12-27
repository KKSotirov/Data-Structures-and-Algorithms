#include <stdexcept>

struct Node
{
    int data;
    Node *left;
    Node *right;

    Node(const int data) : data(data), left(nullptr), right(nullptr) {}
};

// inorder traversal ~> remembers last node & cur. If last node >= cur, then tree is not a BST
bool inorderTraversal(const Node *root, const Node *&prev)
{
    if (!root)
        return true;

    // LST
    bool lst = inorderTraversal(root->left, prev);
    if (!lst)
        return false;

    // Root
    if (prev && prev->data >= root->data)
        return false;
    else
        prev = root;

    // RST
    return inorderTraversal(root->right, prev);
}

bool isValidBST(const Node *root)
{
    if (!root)
        return true;

    const Node *prev = nullptr;

    return inorderTraversal(root, prev);
}