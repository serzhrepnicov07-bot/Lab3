#include <iostream>
#include "../Header Files/IOStack.h"
#include "../Header Files/Stack.h"

using namespace std;

int ReadInt(const char* prompt)
{
    int value = 0;

    while (true)
    {
        cout << prompt;

        if (cin >> value)
        {
            return value;
        }

        cout << "Error! You entered something that is not a number.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

void PrintStack(Stack* stack)
{
    cout << "Current Stack: ";

    Node* current = stack -> Peek();

    if (current == nullptr)
    {
        cout << "[Empty]" << endl;
        return;
    }

    while (current != nullptr)
    {
        cout << "[" << current->GetData() << "]";
        current = current->GetNext();
    }

    cout << endl;
}

void RunStackMenu()
{
    Stack* stack = new Stack();

    while(true)
    {
        cout << endl;
        PrintStack(stack);
        cout << "\n=== Stack Menu ===\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Clear\n";
        cout << "4. Back to Main Menu\n";

        switch (ReadInt("Choice: "))
        {
            case 1:
            {
                stack->Push(ReadInt("Enter value:"));
                break;
            }
            case 2:
            {
                int poppedValue = stack->Pop();

                if (poppedValue != -1)
                {
                    cout << "Popped: " << poppedValue << "\n";
                }
                else
                {
                    cout << "Stack in emply!\n";
                }
                break;
            }
            case 3:
            {
                stack->ClearStack();
                cout << "Stack cleared.\n";
                break;
            }
            case 4:
            {
                cout << "Returning to main menu...\n";
                delete stack;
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