#include "cmpslib19.h"
#include "easylogging++.h"
INITIALIZE_EASYLOGGINGPP


#include "DynamicArray.h"


int main()
{
	InitializeLogger("main2.log");

     // testing if your constructor "DynamicArray(int)" works without passing a value to it
     // you should only have one constructor and this should work becasue it should have a default paramteter
     // did you give your constructor a default size of 5?
     // do not make a constructor "DynamicArray()" to get this to compile

	DynamicArray  arr;

	cout << "arr.ToString() returns " << endl << arr.ToString() << endl;

	try
	{

		arr[0] = "Homer";
		arr[1] = "Marge";
		arr[2] = "Bart";
		arr[3] = "Lisa";
		arr[4] = "Maggie";



	} 
	catch (const char * val)
	{
		cout << "Exception cought, val=" << val << endl;
	}

    cout << "testing bounds checking on the [] operator, this main should catch 2 exceptions\n";
 

	try{
		arr[-1] = "Manjula";
	} 
	catch (const char * val)
	{
		cout << "Exception cought, val=" << val << endl;
	}
	
   try{
		arr[5] = "Apu";
	} 
	catch (const char * val)
	{
		cout << "Exception cought, val=" << val << endl;
	}

	cout << "arr.ToString() returns " << endl << arr.ToString() << endl;


	return 0;
}

