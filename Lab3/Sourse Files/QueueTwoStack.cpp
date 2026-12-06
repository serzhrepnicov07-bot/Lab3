#include "../Header Files/QueueTwoStack.h"

QueueTwoStack::QueueTwoStack()
{
    _inStack = new Stack();
    _outStack = new Stack();
}

QueueTwoStack::~QueueTwoStack()
{
    delete _inStack;
    delete _outStack;
}

void QueueTwoStack::ClearQueue()
{
    _inStack->ClearStack();
    _outStack->ClearStack();
}

void QueueTwoStack::Enqueue(int data)
{
    _inStack->Push(data);
}

int QueueTwoStack::Dequeue()
{
    if (_outStack->Peek() == nullptr)
    {
        while (_inStack->Peek() != nullptr)
        {
            _outStack->Push(_inStack->Pop());
        }
    }

    if (_outStack->Peek() == nullptr)
    {
        return -1;
    }

    return _outStack->Pop();
}

Stack* QueueTwoStack::GetInStack()
{
    return _inStack;
}

Stack* QueueTwoStack::GetOutStack()
{
    return _outStack;
}