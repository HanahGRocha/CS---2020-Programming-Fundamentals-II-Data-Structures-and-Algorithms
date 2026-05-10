#include <vector> // include the vector libraray 
#include <iostream> // include the library for input/output streams   (cout, endl and such)
#include <algorithm> // for the random_shuffle and sort
#include <ctime> // to seed the random number generator


using namespace std;

int main()
{

    // create a vector to store Integers
    cout  << "creating an integer vector" << endl;

    vector<int> intVector;

    // add values to the vector using the push_back function
    intVector.push_back(10);
    cout << "adding value 10" << endl;
    intVector.push_back(20);
    cout << "adding value 20" << endl;
    intVector.push_back(30);
    cout << "adding value 30" << endl;
    intVector.push_back(40);
    cout << "adding value 40" << endl;
    intVector.push_back(50);
    cout << "adding value 50" << endl;
    // test the size function
    cout << "call the size function" << endl;
    cout << "size returns " << intVector.size() << endl;
    
    cout << endl << endl; 
    // create and iterator
    cout << "creating a standard vector::iterator" << endl;
    vector<int>::iterator myIntVectorItr = intVector.begin();
    cout << "setting the iterator to = vector.begin()" << endl;
    cout << "our iterator point to the value "<< *myIntVectorItr << endl;
    
    cout << "incrementing the iterator" << endl;
    myIntVectorItr++;
    cout  << "   the iterator now points to " << * myIntVectorItr << endl;
    cout << endl << endl; 
    // print out the value
    cout << "printing the items in the vector front to back" << endl;
    myIntVectorItr = intVector.begin();
    while(myIntVectorItr != intVector.end())
    {
        cout  << "   the iterator now points to " << * myIntVectorItr << endl; 
        myIntVectorItr++;
        cout << "    increment the iterator" << endl;
    } 
    // test the [ ] operator
    cout << endl << endl;
    cout << "Vector also has an overloaded [] operator" << endl;
    for(long unsigned int i = 0; i < intVector.size(); i++)
    {
        cout << "myIntegerVector[" << i << "] = " << intVector[i] << endl;
    }
    // shuffle and print  
    cout << endl << endl;
    cout << "Using the random_shuffle algorithm to randomize values in the vector" << endl;
    //  std::srand ( unsigned ( std::time(0) ) ); // seed the random number generator
    srand(time(0));
    random_shuffle(intVector.begin(), intVector.end());
    for(long unsigned int i = 0; i < intVector.size(); i++)
    {
        cout << "myIntegerVector[" << i << "] = " << intVector[i] << endl;
    }
    // sort and print
    
    cout << endl << endl; 
    cout << "Using the sort algorithm to sort values in the vector" << endl;
    sort(intVector.begin(), intVector.end());
    for(long unsigned int i = 0; i < intVector.size(); i++)
    {
        cout << "myIntegerVector[" << i << "] = " << intVector[i] << endl;
    }
    
    return 0;
}
