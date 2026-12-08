struct Node
{
    int data;
    Node *next;
};

void appendNode(Node *&it, Node *&node)
{
    it->next = node;
    node = node->next;
    it = it->next;
}

Node *mergeSorted(Node *first, Node *second)
{
    if (!first)
        return second;
    if (!second)
        return first;

    Node sentinel{0, nullptr};
    Node *it = &sentinel;
    while (first && second)
    {
        if (first->data < second->data)
            appendNode(it, first);

        else
            appendNode(it, second);
    }

    it->next = first ? first : second;

    return sentinel.next;
}