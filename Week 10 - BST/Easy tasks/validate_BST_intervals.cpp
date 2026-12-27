#include <climits>

struct Node
{
    int data;
    Node *left;
    Node *right;

    Node(const int data) : data(data), left(nullptr), right(nullptr) {}
};

bool validate(const Node *root, int upperLimit, int lowerLimit)
{
    if (!root)
        return true;

    // Root
    if (root->data >= upperLimit || root->data <= lowerLimit)
        return false;

    // LST: we pass root->data because by only going left, the nodes keep getting smaller, thus decreasing the upperLimit
    bool lst = validate(root->left, root->data, lowerLimit);
    if (!lst)
        return false;

    // RST: we pass root->data because by only going right, the nodes keep getting bigger, thus increasing the lowerLimit
    return validate(root->right, upperLimit, root->data);
}

bool isValidBST(const Node *root)
{

    return validate(root, INT_MAX, INT_MIN);
}