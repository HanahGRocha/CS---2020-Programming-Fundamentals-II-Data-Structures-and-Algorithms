// INCLUDE THE LIBRARY FOR THE LOGGING FUNTIONS AND CREATE AND INSTANCE OF THE LOGGING STRUCT
#include "cmpslib19.h"

#include "easylogging++.h"
INITIALIZE_EASYLOGGINGPP

#include "Line.h"

int main()
{
	InitializeLogger("main2.log");


	// default constructor
	Line b;
	cout << b.ToString() << endl;
	
	// test set function validation
	b.SetLength(-5);
	cout << b.ToString() << endl;


	b.SetLength(5);
	cout << b.ToString() << endl;

    // parameterized constructor
	Line c(9);
	cout << c.ToString() << endl;

	// test parameterized constructor validation
    Line d(-5);
	cout << d.ToString() << endl;




	return  0;
}

