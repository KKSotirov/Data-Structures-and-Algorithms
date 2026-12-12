#include <vector>

struct Node
{
    int data;
    std::vector<Node *> children;
};

unsigned countNodes(const Node *root)
{
    if (!root)
        return 0;

    unsigned count = 1;
    for (const Node *child : root->children)
        count += countNodes(child);

    return count;
}

unsigned countLeaves(const Node *root)
{
    if (!root)
        return 0;

    if (root->children.empty())
        return 1;

    unsigned count = 0;
    for (const Node *child : root->children)
        count += countLeaves(child);

    return count;
}