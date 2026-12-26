
struct Node
{
    int data;
    Node *left;
    Node *right;

    Node(const int data) : data(data), left(nullptr), right(nullptr) {}
};

const Node *findMin(const Node *root)
{
    if (!root || !root->left)
        return root;

    return findMin(root->left);
}

const Node *findMax(const Node *root)
{
    if (!root || !root->right)
        return root;

    return findMax(root->right);
}