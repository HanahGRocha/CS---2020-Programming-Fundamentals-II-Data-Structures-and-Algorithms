
#include "functions.h"
#include "cmpslib19.h"






int main()
{

    // since we are going to use a switch statement below lets create a few variables to use later 
    // we are not going to use any logging in this assignment  so dont bother opening a log

    bool finished = false;
    double d1;
    string s1;
    int int1, low,high, menu_choice;
    bool result;

    while (! finished)
    {  
        // start your try block here (when you are ready to start catching exceptions
        try 
        {
            /* 
               prompt the user to enter a value then using if case statements 
               perform the requested opertions 
               DO THEM ALL WITHIN THHS ONE TRY BLOCK 
               use the functions Prompt function in the cmpslib.h file for user input

*/



            Prompt("\nSelect Option (1-3)\n1. PrintFile\n2. Test StrToInt\n3. Test StrToDbl\n4. PrintFile (repeat till success)\n5. Test IsBetween\n6. Exit\n",menu_choice,1,6);
            switch( menu_choice )
            {
                case 1:
                    //_SSR
                    // Prompt(string message_to_display, T & value_to_put_user_input); // the 2nd parmeter works for all types   
                    Prompt("Enter Filename: ",s1);
                    PrintFile(s1);
                    break;
                case 2:
                    Prompt("Enter string to convert to integer: ",s1);
                    int1 = StrToInt(s1);
                    break;
                case 3:
                    Prompt("Enter string to convert to double: ",s1);
                    d1 = StrToDbl(s1);
                    break;
                case 4: // string erase
                    while (true)
                    {
                        try
                        {
                            Prompt("Enter Filename: ",s1);
                            PrintFile(s1);
                            break;
                        }
                        catch (const char * val){
                        cout << "\nexception caught of type char const*, val = "  << val << "\n\n";
                        }
                    }
                    break;
                case 5: 
                    Prompt("Enter value: ", int1);
                    Prompt("Enter low value: ", low);
                    Prompt("Enter high value: ", high);
                    result = IsBetween(int1, low, high);
                    break;
                case 6:
                    finished = true;
                    break;
            }

            cout   << "at the end of the try block , there must not have been any exceptions"  << endl;
            // end try when you add it
        } 

        catch( char val)
        {
            cout << "\nexception caught of type char, val = "  << val << "\n\n";
        }
        catch(char const* val){
            cout << "\nexception caught of type char const*, val = "  << val << "\n\n";
        }
        catch(std::runtime_error  & val){
            cout << "\nexception caught of type std::runtime_error, val = "  << val.what() << "\n\n";
        }
        catch(int val){
            cout << "\nexception caught of type int, val = "  << val << "\n\n";
        }
        catch(std::string val){
            cout << "\nexception caught of type std::string, val = "  << val  << "\n\n";
        }
        catch(...){
            cout << "Unknown exception caught" << endl;
        }



        // put all the catch blocks here when you are ready
        // inside your catch blocks when you cout to the console 
        //  DO NOT type any of the text you are getting as an exceptions
        // 100% of the text that will get printed to the screen will be passed in as a parameter to the 
        // catch block, the value of the exception changes depending on what values you pass to the functions
        // do not use any of the variables you defined above they are not needed


    }; // end while

    return 0;
}








