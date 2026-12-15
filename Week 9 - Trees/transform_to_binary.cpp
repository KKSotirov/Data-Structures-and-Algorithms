#include <vector>

struct Node
{
    int data;
    std::vector<Node *> children;
};

struct BinaryNode
{
    int data;
    BinaryNode *left;
    BinaryNode *right;
};

BinaryNode *transformToBinary(const Node *root)
{
    if (!root)
        return nullptr;

    BinaryNode *newRoot = new BinaryNode{root->data, nullptr, nullptr};
    if (!root->children.empty())
    {
        newRoot->left = transformToBinary(root->children[0]);
        BinaryNode *cur = newRoot->left;

        for (int it = 1; it < root->children.size(); it++)
        {
            cur->right = transformToBinary(root->children[it]);
            cur = cur->right;
        }
    }

    return newRoot;
}