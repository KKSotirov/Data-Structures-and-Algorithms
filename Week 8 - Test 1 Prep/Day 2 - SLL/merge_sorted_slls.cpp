#include <iostream>
#include <stdexcept>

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

void initHead(Node *&newHead, Node *&first, Node *&second)
{
    if (first->data < second->data)
    {
        newHead = first;
        first = first->next;
    }
    else
    {
        newHead = second;
        second = second->next;
    }
}

Node *mergeSorted(Node *first, Node *second)
{
    // Edge case -> two empty lists
    if (!first && !second)
        return nullptr;

    // Edge case -> one list is empty ~> return the other
    if (!first)
        return second;
    if (!second)
        return first;

    //  Valid case
    Node *newHead = nullptr;
    // (first->data < second->data) ? newHead = first  : newHead = second;
    initHead(newHead, first, second);
    Node *newIt = newHead;

    while (first && second)
    {
        // Case 1: first < second
        if (first->data < second->data)
            appendNode(newIt, first);

        // Case 2: first >= second
        else
            appendNode(newIt, second);
    }

    if (first)
        newIt->next = first;
    else
        newIt->next = second;

    return newHead;
}