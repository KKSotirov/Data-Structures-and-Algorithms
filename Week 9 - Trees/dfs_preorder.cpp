#include <vector>
#include <iostream>

struct Node
{
    int data;
    std::vector<Node *> children;
};

void preOrder(const Node *root)
{
    if (!root)
        return;

    std::cout << root->data << " ";
    for (const Node *child : root->children)
        preOrder(child);
}