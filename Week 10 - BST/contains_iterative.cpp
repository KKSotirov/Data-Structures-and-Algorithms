
struct Node
{
    int data;
    Node *left;
    Node *right;

    Node(const int data) : data(data), left(nullptr), right(nullptr) {}
};

bool containsIterative(const Node *root, const int key)
{
    while (root)
    {
        if (root->data == key)
            return true;

        else if (root->data > key)
            root = root->left;

        else
            root = root->right;
    }

    return false;
}