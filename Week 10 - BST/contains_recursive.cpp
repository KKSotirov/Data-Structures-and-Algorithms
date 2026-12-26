
struct Node
{
    int data;
    Node *left;
    Node *right;

    Node(const int data) : data(data), left(nullptr), right(nullptr) {}
};

bool containsRecursive(const Node *root, const int key)
{
    if (!root)
        return false;

    if (root->data == key)
        return true;

    if (root->data > key)
        return containsRecursive(root->left, key);

    return containsRecursive(root->right, key);
}