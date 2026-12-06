#include "../Header Files/Node.h"

Node::Node(int data)
{
    _data = data;
    _next = nullptr;
}

Node::~Node()
{
    _next = nullptr;
}

int Node::GetData()
{
    return _data;
}

void Node::SetData(int data)
{
    _data = data;
}

Node* Node::GetNext()
{
    return _next;
}

void Node::SetNext(Node* node)
{
    _next = node;
}