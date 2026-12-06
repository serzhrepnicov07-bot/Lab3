#include <iostream>
#include "../Header Files/IOQueueRing.h"
#include "../Header Files/QueueRing.h"
#include "../Header Files/IOStack.h"

using namespace std;

void PrintQueueRing(QueueRing* queue)
{
    RingBuffer* buffer = queue->GetBuffer();
    cout << "Current Queue (Front -> Back): ";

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

    cout << "(Total: " << size << ")\n";
}

void RunQueueRingMenu()
{
    QueueRing* queue = new QueueRing();

    while (true)
    {
        cout << endl;
        PrintQueueRing(queue);
        cout << "\n=== Queue (Circular Buffer) Menu ===\n";
        cout << "1. Enqueue\n";
        cout << "2. Dequeue\n";
        cout << "3. Resize\n";
        cout << "4. Back to Main Menu\n";


        switch (ReadInt("Choice: "))
        {
            case 1:
            {
                queue->Enqueue(ReadInt("Enter value:"));
                break;
            }
            case 2:
            {
                int poppedValue = queue->Dequeue();

                if (poppedValue != -1)
                {
                    cout << "Dequeued: " << poppedValue << "\n";
                }
                else
                {
                    cout << "Queue is empty!\n";
                }
                break;
            }
            case 3:
            {
                queue->Resize();
                cout << "Queue resized.\n";
                break;
            }
            case 4:
            {
                cout << "Returning to main menu...\n";
                delete queue;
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