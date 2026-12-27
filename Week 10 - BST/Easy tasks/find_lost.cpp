
struct Node
{
    int data;
    Node *left;
    Node *right;

    Node(const int data) : data(data), left(nullptr), right(nullptr) {}
};

// Not a BST
const Node *findLost(const Node *root, const int key)
{
    if (!root)
        return nullptr;

    if (root->data == key)
        return root;

    const Node *lst = findLost(root->left, key);
    if (lst)
        return lst;

    return findLost(root->right, key);
}