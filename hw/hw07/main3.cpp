// INCLUDE THE LIBRARY FOR THE LOGGING FUNTIONS AND CREATE AND INSTANCE OF THE LOGGING STRUCT
#include "cmpslib19.h"

#include "easylogging++.h"
INITIALIZE_EASYLOGGINGPP

#include "Square.h"

int main()
{
	InitializeLogger("main3.log");

	// default constructor
	Square a;
	cout << a.ToString() << endl;

	a.SetLength(5); 
	cout << a.ToString() << endl;
	
	// test set function validation
	a.SetLength(-5); 
	cout << a.ToString() << endl;

    // parameterized constructor
	Square b(10);
	cout << b.ToString() << endl;

	// test parameterized constructor validation
	Square c(-10);
	cout << c.ToString() << endl;



	return  0;
}

