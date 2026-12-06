#include <iostream>
#include "../Header Files/IOStack.h"
#include "../Header Files/IORingBuffer.h"
#include "../Header Files/IOQueueRing.h"
#include "../Header Files/IOQueueTwoStack.h"

using namespace std;

//! \brief Точка входа в программу.
//! \return Код завершения программы.
int main()
{

    while(true)
    {
        cout << "\n=== Main Menu ===\n";
        cout << "1. Stack\n";
        cout << "2. Circular Buffer\n";
        cout << "3. Queue (Circular Buffer)\n";
        cout << "4. Queue (Two Stacks)\n";
       
        switch (ReadInt("Choice: "))
        {
            case 1:
            {
                RunStackMenu();
                break;
            }
            case 2:
            {
                RunRingBufferMenu();
                break;
            }
            case 3:
            {
                RunQueueRingMenu();
                break;
            }
            case 4:
            {
                RunQueueTwoStackMenu();
                break;
            }
            case 5:
            {
                cout << "Exiting...\n";
                return 0;
            }
            default:
            {
                cout << "Invalid choice.\n";
                break;
            }
        }
    } 
    return 0;
}