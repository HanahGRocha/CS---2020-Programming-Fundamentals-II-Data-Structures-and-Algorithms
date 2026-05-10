// INCLUDE THE LIBRARY FOR THE LOGGING FUNTIONS AND CREATE AND INSTANCE OF THE LOGGING STRUCT
#include "cmpslib19.h"

#include "easylogging++.h"
INITIALIZE_EASYLOGGINGPP

#include "Rectangular_Prism.h"

int main()
{
	InitializeLogger("main6.log");

	// default constructor
	Rectangular_Prism a;
	cout << a.ToString() << endl;
	
    // test that the set functions have validation
	a.SetLength(-5);
	a.SetWidth(-7);  
	a.SetDepth(-8);
	cout << a.ToString() << endl;


    // test that the set functions have validation
	a.SetLength(5);
	a.SetWidth(7);  
	a.SetDepth(8);
	cout << a.ToString() << endl;

	Rectangular_Prism b(6,9,5);
	cout << b.ToString() << endl;
	
	// test that the parameterized constructor has validation
	Rectangular_Prism c(-6,-9,-5);
	cout << c.ToString() << endl;



	return  0;
}

