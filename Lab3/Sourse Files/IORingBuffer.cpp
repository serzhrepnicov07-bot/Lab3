#include <iostream>
#include "../Header Files/IORingBuffer.h"
#include "../Header Files/RingBuffer.h"
#include "../Header Files/IOStack.h"
using namespace std;

void PrintRingBuffer(RingBuffer* buffer)
{
    cout << "Buffer (Size: " << buffer->GetSize()
        << "/" << buffer->GetCapacity()
        << ", Free: " << buffer->GetFreeSpace() << "): ";

    if (buffer->GetSize() == 0)
    {
        cout << "[Empty]\n";
        return;
    }

    int* array = buffer->GetArray();
    int head = buffer->GetHeadIndex();
    int size = buffer->GetSize();
    int capacity = buffer->GetCapacity();

    for (int i = 0; i < size; ++i)
    {
        int index = (head + i) % capacity;
        cout << "[" << array[index] << "] ";
    }

    cout << "\n";
}

void RunRingBufferMenu()
{
    RingBuffer* buffer = new RingBuffer();

    while(true)
    {
        cout << endl;
        PrintRingBuffer(buffer);
        cout << "\n=== Circular Buffer Menu ===\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Free Space\n";
        cout << "4. Occupied Space\n";
        cout << "5. Resize\n";
        cout << "6. Back to Main Menu\n";


        switch (ReadInt("Choice: "))
        {
            case 1:
            {
                buffer->AddElement(ReadInt("Enter value:"));
                break;
            }
            case 2:
            {
                int poppedValue = buffer->GetElement();

                if (poppedValue != -1)
                {
                    cout << "Popped: " << poppedValue << "\n";
                }
                else
                {
                    cout << "Circular buffer is empty!\n";
                }
                break;
            }
            case 3:
            {
                cout << "Free space: " << buffer->GetFreeSpace() << "\n";
                break;
            }
            case 4:
            {
                cout << "Occupied space: " << buffer->GetSize() << "\n";
                break;
            }
            case 5:
            {
                buffer->Resize();
                cout << "Buffer resized.\n";
                break;
            }
            case 6:
            {
                cout << "Returning to main menu...\n";
                delete buffer;
                return;
            }
            default:
            {
                cout << "Invalid choice.\n";
                break;
            }
        }
    } 
}