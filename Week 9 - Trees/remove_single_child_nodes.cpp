#include <iostream>
#include <vector>

struct Node
{
    int data;
    std::vector<Node *> children;
};

void removeSingleChildNodes(Node *&root)
{
    if (!root)
        return;

    if (root->children.size() == 1)
    {
        Node *toDel = root;
        root = root->children[0];
        delete toDel;

        removeSingleChildNodes(root);
        return;
    }

    // If we are here, current node has more than 1 child
    for (Node *&child : root->children)
        removeSingleChildNodes(child);
}