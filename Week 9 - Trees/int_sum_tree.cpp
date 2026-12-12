#include <vector>

struct Node
{
    int data;
    std::vector<Node *> children;
};

int sumTree(const Node *root)
{
    if (!root)
        return 0;

    int sum = root->data;
    for (const Node *child : root->children)
        sum += sumTree(child);

    return sum;
}