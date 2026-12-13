#include <iostream>
#include <vector>

struct Node
{
    int data;
    std::vector<Node *> children;
};

unsigned countAtLevel(const Node *root, unsigned k)
{
    // k = Level
    if (!root)
        return 0;

    if (k == 0)
        return 1;

    unsigned count = 0;

    for (const Node *child : root->children)
        count += countAtLevel(child, k - 1);

    return count;
}