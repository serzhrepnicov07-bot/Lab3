#include "../Header Files/QueueRing.h"

QueueRing::QueueRing()
{

}

QueueRing::~QueueRing()
{
    delete _buffer;
}

void QueueRing::ClearQueue()
{
    _buffer->ClearRingBuf();
}

void QueueRing::Enqueue(int data)
{
    if (_buffer->GetFreeSpace() == 0)
    {
        _buffer->Resize();
    }

    _buffer->AddElement(data);
}

int QueueRing::Dequeue()
{
    return _buffer->GetElement();
}

void QueueRing::Resize()
{
    _buffer->Resize();
}

RingBuffer* QueueRing::GetBuffer()
{
    return _buffer;
}