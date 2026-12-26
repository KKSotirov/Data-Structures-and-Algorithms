
struct Node
{
    int data;
    Node *left;
    Node *right;

    Node(const int data) : data(data), left(nullptr), right(nullptr) {}
};

const Node *findMin(const Node *root)
{
    if (!root)
        return nullptr;

    while (root->left)
    {
        root = root->left;
    }
    return root;
}

const Node *findMax(const Node *root)
{
    if (!root)
        return nullptr;

    while (root->right)
    {
        root = root->right;
    }

    return root;
}