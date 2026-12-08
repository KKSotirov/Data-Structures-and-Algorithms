struct Node
{
    int data;
    Node *next;
};

struct Interval
{
    unsigned from;
    unsigned to;
    Interval *next;
};

void calc(Node *&curr, const unsigned countNextNodes, Node *head)
{
    unsigned count = 0;

    while (count != countNextNodes)
    {
        Node *tmp = curr->next;
        curr->data += tmp->data;
        curr->next = tmp->next;
        delete tmp;
        count++;
    }

    //  return to start of SLL for next intervals
    curr = head;
}

void sumSublists(Node *&head, const Interval *intervals)
{
    if (!intervals)
        return;

    unsigned index = 0;
    Node *it = head;
    while (it && intervals)
    {
        if (index == intervals->from)
        {
            calc(it, intervals->to - intervals->from, head);
            intervals = intervals->next;
            index = 0;
        }

        else
        {
            it = it->next;
            index++;
        }
    }

    return;
}