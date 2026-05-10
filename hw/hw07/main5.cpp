// INCLUDE THE LIBRARY FOR THE LOGGING FUNTIONS AND CREATE AND INSTANCE OF THE LOGGING STRUCT
#include "cmpslib19.h"

#include "easylogging++.h"
INITIALIZE_EASYLOGGINGPP

#include "Rectangle.h"

int main()
{
	InitializeLogger("main5.log");

	// test default constructor
	Rectangle a;
	cout << a.ToString() << endl;
	
	// test set functions have validation
	a.SetLength(-5);
	a.SetWidth(-7);  
	cout << a.ToString() << endl;

	// test set functions have validation
	a.SetLength(5);
	a.SetWidth(7);  
	cout << a.ToString() << endl;

	Rectangle b(6,9);
	cout << b.ToString() << endl;
	
	// does the parameterized constructor have validation
	Rectangle c(-6,-9);
	cout << c.ToString() << endl;



	return  0;
}

