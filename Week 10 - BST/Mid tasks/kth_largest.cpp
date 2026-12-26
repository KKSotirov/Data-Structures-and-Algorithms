#include <stdexcept>

struct Node
{
    int data;
    Node *left;
    Node *right;

    Node(const int data) : data(data), left(nullptr), right(nullptr) {}
};

// reverse inorder ~~> descending order
const Node *revInorder(const Node *root, int &count, const int k)
{
    if (!root)
        return nullptr;

    // D K L
    const Node *rst = revInorder(root->right, count, k);
    if (rst)
        return rst;

    count++;
    if (count == k)
        return root;

    return revInorder(root->left, count, k);
}

const Node *kthLargest(const Node *root, const int k)
{
    if (k <= 0)
        throw std::invalid_argument("Invalid k!");

    int count = 0;
    const Node *result = revInorder(root, count, k);

    if (!result)
        throw std::invalid_argument("Invalid k!");

    return result;
}