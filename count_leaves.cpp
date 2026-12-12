#include <vector>

struct Node
{
    int data;
    std::vector<Node *> children;
};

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