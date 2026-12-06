#include "../Header Files/RingBuffer.h"

RingBuffer::RingBuffer()
{
    _capacity = DefaultCapacity;
    _array = new int[_capacity];
    _headIndex = -1;
    _tailIndex = -1;
    _size = 0;
}

RingBuffer::~RingBuffer()
{
    delete[] _array;
}

void RingBuffer::AddElement(int data)
{
    if (_size == 0)
    {
        _headIndex = 0;
        _tailIndex = 0;
        _array[_tailIndex] = data;
        _size = 1;
    }
    else
    {
        if (_size < _capacity)
        {
            _tailIndex = (_tailIndex + 1) % _capacity;
            _array[_tailIndex] = data;
            _size++;
        }
        else
        {
            _tailIndex = (_tailIndex + 1) % _capacity;
            _array[_tailIndex] = data;
            _headIndex = (_headIndex + 1) % _capacity;
        }
    }
}

int RingBuffer::GetElement()
{
    if (_size == 0)
    {
        return -1;
    }

    int element = _array[_headIndex];

    _size--;

    if (_size == 0)
    {
        _headIndex = -1;
        _tailIndex = -1;
    }
    else
    {
        _headIndex = (_headIndex + 1) % _capacity;
    }

    return element;
}

void RingBuffer::Resize()
{
    int newCapacity = _capacity * GrowthFactor;
    int* newArray = new int[newCapacity];

    for (int i = 0; i < _size; ++i)
    {
        newArray[i] = _array[(_headIndex + i) % _capacity];
    }

    delete[] _array;
    _array = newArray;
    _capacity = newCapacity;

    if (_size > 0)
    {
        _headIndex = 0;
        _tailIndex = _size - 1;
    }
    else
    {
        _headIndex = -1;
        _tailIndex = -1;
    }
}

void RingBuffer::ClearRingBuf()
{
    _headIndex = -1;
    _tailIndex = -1;
    _size = 0;
}

int* RingBuffer::GetArray()
{
    return _array;
}

int RingBuffer::GetFreeSpace()
{
    return _capacity - _size;
}

int RingBuffer::GetSize()
{
    return _size;
}

int RingBuffer::GetCapacity()
{
    return _capacity;
}

int RingBuffer::GetHeadIndex()
{
    return _headIndex;
}