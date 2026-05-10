#include "cmpslib19.h"

#include "easylogging++.h"
INITIALIZE_EASYLOGGINGPP


#ifndef ELEMTYPE
#define ELEMTYPE int
#endif

#include "DLinkedList.h"
#include "fraction.h"


void ShowMenu()
{
    cout << "  Linked List Menu \n";
    cout << "  ==================================================\n";
    cout << "  i  Insert a value into the list                   \n";
    cout << "  a  Insert a value After a value                   \n";
    cout << "  h  Delete a value at the head of list             \n";
    cout << "  t  Delete a value at the tail of list             \n";
    cout << "  d  Delete a value from the list (1st from front)  \n";
    cout << "  p  Print the value returned by ToString()         \n";
    cout << "  m  Show this menu                                        \n";
    cout << "  x  Exit                                        \n";
    cout << "  ==================================================\n";
}
int main()
{
    InitializeLogger("main1.log");



    if (true)
    {

        DLinkedList<ELEMTYPE>  list;
        ELEMTYPE elem, prevelem;

        char selection;
        ShowMenu();
        do
        {
            Prompt("  Enter selection: ",selection);
            cout << "\nOption " << selection << " chosen\n";

            switch(selection)
            {
                case 'x':
                    cout << "Goodbye.\n";
                    break;
                case 'm':
                    ShowMenu();
                    break;
                case 'p':
                    cout << list.ToString() << endl;
                    break;
                case 'i':
                    Prompt("Enter element to insert into the list: ",elem);
                    if(list.Insert(elem))
                    {
                        cout << elem << " was added.\n";
                    }
                    else
                    {
                        cout << elem << " was NOT added.\n";
                    }
                    break;

                case 'a':
                    Prompt("Enter element to insert into the list: ",elem);
                    Prompt("Enter element to insert After into the list: ",prevelem);
                    if(list.InsertAfter(elem, prevelem))
                    {
                        cout << elem << " was added.\n";
                    }
                    else
                    {
                        cout << elem << " was NOT added.\n";
                    }
                    break;
                case 'h':
                    if(list.DeleteAtHead())
                    {
                        cout << "deleted head" << endl;
                    }
                    else
                    {
                        cout << "could not delete at head" << endl;
                    }
                    break;
                case 't':
                    if(list.DeleteAtTail())
                    {
                        cout << "deleted tail" << endl;
                    }
                    else
                    {
                        cout << "could not delete at tail" << endl;
                    }
                    break;
                case 'd':
                    Prompt("Enter element to delete from list: ",elem);
                    if(list.Delete(elem))
                    {
                        cout << "deleted " << elem << endl;
                    }
                    else
                    {
                        cout << "could not delete node with " << elem  << endl;
                    }
                    break;
                default:
                    cout << "Invalid menu option!\n";
            }
        }

        while(selection != 'x');
    }
}
