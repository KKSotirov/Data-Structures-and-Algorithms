#include <vector>
#include <queue>
#include <iostream>

struct Node
{
    int data;
    std::vector<Node *> children;
};

void bfs(const Node *root)
{
    if (!root)
        return;

    std::queue<const Node *> q;
    q.push(root);

    while (!q.empty())
    {
        const Node *tmp = q.front();
        q.pop();
        std::cout << tmp->data << " ";
        for (const Node *child : tmp->children)
            q.push(child);
    }
}