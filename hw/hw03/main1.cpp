#include "cmpslib19.h"


#include "easylogging++.h"
INITIALIZE_EASYLOGGINGPP



#include "functions.h"

int main()
{
    InitializeLogger("main1.log");

    // test that your functions work properly
    // make sure that they all work and do what they are supposed to do

    // test each of your functions with BOTH double and int, like I do for the first 2
    // test to MAKE SURE that the functions do indeed throw and exception when they should


    int a;
    double b;
    bool result;

    cout << "Testing function1, it will either return the correct value or throw and exception, test both possibilities\n";
    cout << "\n\nTesting function1 with int\n";
    try
    {

        cout << "Difference(25,20):  ";
        a = Difference(25,20);
        cout << a  << endl;
    }
    catch (const char * val)
    {   cout << "\nException:" << val << endl;}

    try
    {
        cout << "Difference(15,30): ";
        a = Difference(15,30);
        cout << a  << endl;
    }
    catch (const char * val)
    {   cout << "\nException:" << val << endl;}

    try
    {
        cout << "Difference(50,25): ";
        a = Difference(50,25);
        cout << a  << endl;
    }
    catch (const char * val)
    {   cout << "\nException:" << val << endl;}


    cout << "\n\nTesting function1 with double\n";
    try
    {
        cout << "Difference(2.5,2.0):  ";
        b = Difference(2.5,2.0);
        cout << b  << endl;
    }
    catch (const char * val)
    {   cout << "\nException:" << val << endl;}

    try
    {
        cout << "Difference(5.5,7.0):  ";
        b = Difference(5.5,7.0);
        cout << b  << endl;
    }
    catch (const char * val)
    {   cout << "\nException:" << val << endl;}
    try
    {
        cout << "Difference(4.2,3.0):  ";
        b = Difference(4.2,3.0);
        cout << b  << endl;
    }
    catch (const char * val)
    {   cout << "\nException:" << val << endl;}

    cout << "\nTesting function2  it will either store the correct value in parameter 3 or throw an exception, test both posibilities\n";
    cout << "\n\nTesting function2 with int\n";
    try
    {
        cout << "Difference(25,20,a): ";
        Difference(25,20,a);
        cout << a << endl;
    }
    catch (const char * val)
    {   cout << "\nException:" << val << endl;}

    try
    {
        cout << "Difference(15,30,a): ";
        Difference(15,30,a);
        cout << a  << endl;
    }
    catch (const char * val)
    {   cout << "\nException:" << val << endl;}

    try
    {
        cout << "Difference(50,25,a): ";
        Difference(50,25,a);
        cout << a  << endl;
    }
    catch (const char * val)
    {   cout << "\nException:" << val << endl;}

    cout << "\n\nTesting function2 with double\n";
    try
    {
        cout << "Difference(2.5,2.0,b): ";
        Difference(2.5,2.0,b);
        cout << b  << endl;
    }
    catch (const char * val)
    {   cout << "\nException:" << val << endl;}

    try
    {
        cout << "Difference(5.5,7.0,b): ";
        Difference(5.5,7.0,b);
        cout << a  << endl;
    }
    catch (const char * val)
    {   cout << "\nException:" << val << endl;}

    try
    {
        cout << "Difference(1.5,3.0,b): ";
        Difference(1.5,3.0,b);
        cout << a  << endl;
    }
    catch (const char * val)
    {   cout << "\nException:" << val << endl;}

    // continue testing functions 3,4

    cout << "\nTesting function3 it will either return true, return false or throw an exception, test all 3 possibilities\n";
    cout << "\n\nTesting function3 with int\n";
    try
    {

        cout << "IsBetween(5,1,10):  ";
        result = IsBetween(5,1,10);
        cout << boolalpha << result << endl;
    }
    catch (const char * val)
    {   cout << "\nException:" << val << endl;}

    try
    {
        cout << "IsBetween(37,1,10): ";
        result = IsBetween(37,1,10);
        cout << boolalpha << result << endl;
    }
    catch (const char * val)
    {   cout << "\nException:" << val << endl;}

    try
    {
        cout << "IsBetween(5,10,1): ";
        result = IsBetween(5,10,1);
        cout << boolalpha << result << endl;
    }
    catch (const char * val)
    {   cout << "\nException:" << val << endl;}

    cout << "\n\nTesting function3 with double\n";
    try
    {
        cout << "IsBetween(5.0,1.0,10.0):  ";
        result = IsBetween(5.0,1.0,10.0);
        cout << boolalpha <<result << endl;
    }
    catch (const char * val)
    {   cout << "\nException:" << val << endl;}

    try
    {
        cout << "IsBetween(25.0,1.0,10.0):  ";
        result = IsBetween(25.0,1.0,10.0);
        cout <<boolalpha<< result << endl;
    }
    catch (const char * val)
    {   cout << "\nException:" << val << endl;}
    try
    {
        cout << "IsBetween(55.0,10.0,1.0):  ";
        result = IsBetween(55.0,10.0,1.0);
        cout <<boolalpha<<result << endl;
    }
    catch (const char * val)
    {   cout << "\nException:" << val << endl;}

    cout << "\nTesting function4 it will either set parameter 3 to true, set parameter 3 to  false or throw an exception, test all 3 possibilities\n";
    cout << "\n\nTesting function4 with int\n";
    try
    {
        cout << "IsBetween(5,1,10,result: ";
        IsBetween(5,1,10,result);
        cout <<boolalpha <<result << endl;
    }
    catch (const char * val)
    {   cout << "\nException:" << val << endl;}

    try
    {
        cout << "IsBetween(25,1,10,result): ";
        IsBetween(25,1,10,result);
        cout <<boolalpha<< result  << endl;
    }
    catch (const char * val)
    {   cout << "\nException:" << val << endl;}

    try
    {
        cout << "IsBetween(5,10,1,result): ";
        IsBetween(5,10,1,result);
        cout <<boolalpha <<result  << endl;
    }
    catch (const char * val)
    {   cout << "\nException:" << val << endl;}

    cout << "\n\nTesting function4 with double\n";
    try
    {
        cout << "IsBetween(5.0,1.0,10.0,result): ";
        IsBetween(5.0,1.0,10.0,result);
        cout <<boolalpha <<result << endl;
    }
    catch (const char * val)
    {   cout << "\nException:" << val << endl;}

    try
    {
        cout << "IsBetween(25.5,1.0,10.0,result): ";
        IsBetween(25.5,1.0,10.0,result);
        cout <<boolalpha <<result << endl;
    }
    catch (const char * val)
    {   cout << "\nException:" << val << endl;}

    try
    {
        cout << "IsBetween(5.0,10.0,1.0,result): ";
        IsBetween(5.0,10.0,1.0,result);
        cout << boolalpha <<result << endl;
    }
    catch (const char * val)
    {   cout << "\nException:" << val << endl;}


    return 0;
}
