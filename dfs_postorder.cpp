#include <vector>
#include <iostream>

struct Node
{
    int data;
    std::vector<Node *> children;
};

void dfsPostorder(const Node *root)
{
    if (!root)
        return;

    for (const Node *child : root->children)
        dfsPostorder(child);

    std::cout << root->data << " ";
}