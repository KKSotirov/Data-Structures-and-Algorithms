#include <iostream>
#include <vector>

struct Node
{
    int data;
    std::vector<Node *> children;
};

int sumAtLevel(const Node *root, unsigned k)
{
    if (!root)
        return 0;
    if (k == 0)
        return root->data;

    int sumAtLevelK = 0;
    for (const Node *child : root->children)
        sumAtLevelK += sumAtLevel(child, k - 1);

    return sumAtLevelK;
}