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
