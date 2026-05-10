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
    cout << "  d  Delete a value from the list (1st from front)  \n";
    cout << "  h  Delete a value at the head of list             \n";
    cout << "  t  Delete a value at the tail of list             \n";
    cout << "  c  Does the list contain a specific value         \n";
    cout << "  p  Print the value returned by ToString()         \n";
    cout << "  f  Print the value returned by Front()            \n";
    cout << "  b  Print the value retunred by Back()             \n";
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
                case 'c':
                    Prompt("Enter element to find in list: ",elem);
                    if(list.Contains(elem))
                    {
                        cout << elem << " is in the list.\n";
                    }
                    else
                    {
                        cout << elem << " is NOT in the list.\n";
                    }
                    break;
                case 'f':
                    if(!(list.empty()))
                    {
                        cout << list.Front() << endl;
                    }
                    else
                    {
                        cout << "List is empty, no front value." << endl;
                    }
                    break;
                case 'b':
                    if(!(list.empty()))
                    {
                        cout << list.Back() << endl;
                    }
                    else
                    {
                        cout << "List is empty, no front value." << endl;
                    }
                    break;

                default:
                    cout << "Invalid menu option!\n";
            }
        }

        while(selection != 'x');
    }
} 
