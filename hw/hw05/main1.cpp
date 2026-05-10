#include "cmpslib19.h"
#include "easylogging++.h"
INITIALIZE_EASYLOGGINGPP


#include "StaticArray.h"


int main()
{
	InitializeLogger("main1.log");


	StaticArray  arr;
	// only 0-4 should be valid indexes

	cout << "arr.ToString() returns " << endl << arr.ToString() << endl;

	arr[0] = "Homer";
	arr[1] = "Marge";
	arr[2] = "Bart";
	arr[3] = "Lisa";
	arr[4] = "Maggie";

    cout << "testing bounds checking on the [] operator, this main should catch 2 exceptions\n";

	try{
		arr[5] = "Apu";
	} 
	catch (const char * val)
	{
		cout << "Exception cought, val=" << val << endl;
	}

	try{
		arr[-1] = "Manjula";
	} 
	catch (const char * val)
	{
		cout << "Exception cought, val=" << val << endl;
	}

	cout << "arr.ToString() returns " << endl << arr.ToString() << endl;


	return 0;
}

