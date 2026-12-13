#include <iostream>
#include <vector>
#include <queue>

struct Node
{
    int data;
    std::vector<Node *> children;
};

void printLevels(const Node *root)
{
    if (!root)
        return;

    std::queue<const Node *> q;
    q.push(root);

    while (!q.empty())
    {
        size_t levelSize = q.size();
        for (size_t i = 0; i < levelSize; i++)
        {
            const Node *tmp = q.front();
            q.pop();

            std::cout << tmp->data << " ";
            for (const Node *child : tmp->children)
                q.push(child);
        }

        std::cout << "\n";
    }
}