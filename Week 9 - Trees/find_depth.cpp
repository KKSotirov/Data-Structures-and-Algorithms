#include <iostream>
#include <vector>

struct Node
{
    int data;
    std::vector<Node *> children;
};

int findDepth(const Node *root, int target)
{
    if (!root)
        return -1;

    if (root->data == target)
        return 0;

        for (const Node *child : root->children)
    {
        int depth = findDepth(child, target);

        if (depth != -1)
            return depth + 1;
    }

    return -1;
}