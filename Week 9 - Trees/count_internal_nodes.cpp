#include <iostream>
#include <vector>

struct Node
{
    int data;
    std::vector<Node *> children;
};

unsigned countInternalNodes(const Node *root)
{
    if (!root)
        return 0;

    if (root->children.empty())
        return 0;

    unsigned count = 1;
    for (const Node *child : root->children)
        count += countInternalNodes(child);

    return count;
}