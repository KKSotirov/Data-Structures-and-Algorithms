#include <vector>
#include <stack>
#include <iostream>

struct Node
{
    int data;
    std::vector<Node *> children;
};

void dfsIterative(const Node *root)
{
    if (!root)
        return;

    std::stack<const Node *> nodes;
    nodes.push(root);

    while (!nodes.empty())
    {
        const Node *tmp = nodes.top();
        nodes.pop();
        std::cout << tmp->data << " ";
        for (size_t it = tmp->children.size(); it > 0; --it)
            nodes.push(tmp->children[it - 1]);
    }
}