#include <vector>
#include <algorithm>

struct Node
{
    int data;
    std::vector<Node *> children;
};

int calcHeight(const Node *root)
{
    if (!root)
        return -1;

    int height = 0;
    for (const Node *child : root->children)
        height = std::max(height, calcHeight(child) + 1);

    return height;
}
