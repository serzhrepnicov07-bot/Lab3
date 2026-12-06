#include "../Header Files/Stack.h"

Stack::Stack()
{
    _top = nullptr;
}

Stack::~Stack()
{
    ClearStack();
}

Node* Stack::Peek()
{
    return _top;
}

void Stack::Push(int data)
{
    Node* newNode = new Node(data);

    newNode->SetNext(_top);
    _top = newNode;
}

int Stack::Pop()
{
    if (_top == nullptr)
    {
        return -1;
    }

    Node* tempNode = _top;
    int poppedData = tempNode->GetData();

    _top = _top->GetNext();
    delete tempNode;

    return poppedData;
}

void Stack::ClearStack()
{
    while (_top != nullptr)
    {
        Pop();
    }
}