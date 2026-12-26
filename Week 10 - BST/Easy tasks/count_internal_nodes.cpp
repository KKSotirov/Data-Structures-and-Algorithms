struct Node
{
    int data;
    Node *left;
    Node *right;

    Node(int data) : data(data), left(nullptr), right(nullptr) {}
};

unsigned countInternal(const Node *root)
{
    if (!root)
        return 0;

    if (!root->left && !root->right)
        return 0;

    return 1 + countInternal(root->left) + countInternal(root->right);
}