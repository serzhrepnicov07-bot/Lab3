#include <iostream>
#include "../Header Files/IOQueueTwoStack.h"
#include "../Header Files/QueueTwoStack.h"
#include "../Header Files/IOStack.h"

using namespace std;

void PrintSingleStack(Stack* stack)
{
    Node* current = stack->Peek();

    if (current == nullptr)
    {
        cout << "[Empty]";
        return;
    }

    while (current != nullptr)
    {
        cout << "[" << current->GetData() << "] ";
        current = current->GetNext();
    }
}

void PrintQueueTwoStack(QueueTwoStack* queue)
{
    cout << "Queue state:\n";
    cout << "  _outStack (Ready to Dequeue ->): ";
    PrintSingleStack(queue->GetOutStack());
    cout << "\n  _inStack  (Recently Enqueued  ): ";
    PrintSingleStack(queue->GetInStack());
    cout << "\n";
}

void RunQueueTwoStackMenu()
{
    QueueTwoStack* queue = new QueueTwoStack();

    while(true)
    {
        cout << endl;
        PrintQueueTwoStack(queue);
        cout << "\n=== Queue (Two Stacks) Menu ===\n";
        cout << "1. Enqueue\n";
        cout << "2. Dequeue\n";
        cout << "3. Back to Main Menu\n";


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