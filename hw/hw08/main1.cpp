#include "cmpslib19.h"
#include "easylogging++.h"
INITIALIZE_EASYLOGGINGPP

#ifndef ELEMTYPE  
#define ELEMTYPE  int
#endif

#include "fraction.h"
#include "Stack.h"

void ShowMenu()
{

    cout << "  Stack Menu \n";
    cout << "  ===============================================\n";
    cout << "  i  Push a value into the stack" << endl;
    cout << "  d  Pop a value into the stack" << endl;
    cout << "  t  Display the value returned by top()" << endl;
    cout << "  e  Display the value returned by empty()" << endl;
    cout << "  f  Display the value returned by full()" << endl;
    cout << "  s  Display the value returned by size()" << endl;
    cout << "  c  Display the value returned by capacity()" << endl;
    cout << "  p  Display the value returned by ToString()" << endl;
    cout << "  m  Show this menu \n";
    cout << "  x  Exit \n"; 
    cout << "  ===============================================\n";

}



int main()
{
    InitializeLogger("main1.log");



    Stack stack;
    ELEMTYPE   elem;

    char selection;


    ShowMenu();
    do
    {
        Prompt("  Enter selection: ",selection);
        cout << "\nOption " << selection << " chosen\n";
        try{
            switch(selection)
            {

                case 'i':
                    Prompt("Enter element to Push into the stack:" , elem);
                    stack.Push(elem);
                    break;
                case 't':
                        if(!stack.Empty())
                        {
                            ELEMTYPE top = stack.Top();
                            cout << "The Top function returned " << top << endl; 
                        }
                        else
                        {
                            cout << "Stack is empty. Can't call Top" << endl;
                        }
                    break;
                case 'd':
                    if(!stack.Empty())
                    {
                        stack.Pop();
                        cout << "a value was popped from the stack" << endl; 
                    }
                    else
                    {
                        cout << "Stack is empty. Can't pop element." << endl;
                    }
                    break;
                case 'e':
                    if(!stack.Empty())
                    {
                        cout << "False" << endl;
                    }
                    else
                    {
                        cout << "True" << endl;
                    }
                    break;
                case 'f':
                    if(!stack.Full())
                    {
                        cout << "False" << endl;
                    }
                    else
                    {
                        cout << "True" << endl;
                    }
                    break;
                case 's':
                    cout << stack.Size() << endl;
                    break;
                case 'c':
                    cout << stack.Capacity() << endl;
                    break;
                case 'p':
                    cout << stack.ToString() << endl;
                    break;
                case 'm':
                    ShowMenu();
                    break;
                case 'x':
                    cout << "Goodbye.\n";
                    break;
                default:
                    cout << "Invalid menu option!\n";
            }
        }
            catch (const char *exc) 
            {
                cout << "Exception: " << exc << endl;
            }
    }    
    while(selection != 'x');

}



