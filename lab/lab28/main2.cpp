#include <list> // include the listlibraray 
#include <iostream> // include the library for input/output streams   (cout, endl and such)
#include <algorithm>

using namespace std;

void PrintBackwards(string val)
{
    for (int x=val.length();x>=0;x--)
        cout <<val[x];
    cout << endl;
}




int main()
{
    // create a list to store Strings
    cout << "creating a string list" << endl;
    list<string> stringList;
    cout << "adding values to the list" << endl;
    // add some Strings to the list we created
    stringList.push_back("one");
    cout << "adding value one" << endl;
    stringList.push_back("two");
    cout << "adding value two" << endl;
    stringList.push_back("three");
    cout << "adding value three" << endl;
    stringList.push_back("four");
    cout << "adding value four" << endl;
    stringList.push_back("five");
    cout << "adding value five" << endl;
    // lets create an Iterator so we can step through the items
    // set the iterator to point to the first item in the list 
    // print out the item the iterator is pointing to
    cout << "\n\n";
    cout << "creating an iterator" << endl;
    list<string>::iterator stringListItr = stringList.begin();
    cout << "setting the iterator to = list.begin()" << endl;
    cout << "our iterator point to the value " << *stringListItr << endl;
    // lets move our iterator to the next item in the vector
    // incrementing an iterator will make it move to the next item of in the container
    cout << "incrementing the iterator" << endl;
    stringListItr++;
    // print out the item the iterator is pointing to
    cout << "the iterator now points to " << *stringListItr << endl;    
    // use the * operator to "dereference" the iterator to get the value the iteratore points to
    // ok lets try to print out all the items in the vector
    cout << "\n\n";
    cout << "print the items in the list front to back" << endl;
    while(stringListItr != stringList.end())
    {
        cout << "   the iterator now points to " << *stringListItr << endl;
        stringListItr++;
        cout << "   increment the iterator" << endl;
    }
    cout << "\n\n";
    
    cout << "creating a reverse iterator" << endl;
    cout << "print the items in the list back to front" << endl;
    list<string>::reverse_iterator stringListRItr = stringList.rbegin();

    while(stringListRItr != stringList.rend())
    {
        cout << "   the iterator now points to " << *stringListRItr << endl;
        stringListRItr++;
        cout << "   increment the iterator" << endl;
    }
    cout << "\n\n";
   
    cout << "using the provided function void PrintBackwards" << endl; 
    cout << "\n";
    for_each(stringList.begin(), stringList.end(), PrintBackwards);    

    return 0;
}


