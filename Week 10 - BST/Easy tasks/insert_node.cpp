
struct Node
{
    int data;
    Node *left;
    Node *right;

    Node(const int data) : data(data), left(nullptr), right(nullptr) {}
};

void insert(Node *&root, const int value)
{
    if (!root)
    {
        root = new Node(value);
        return;
    }

    if (root->data > value)
        insert(root->left, value);

    else if (root->data < value)
        insert(root->right, value);
}