#include "cmpslib19.h"
#include "easylogging++.h"
INITIALIZE_EASYLOGGINGPP


#include "DynamicArray.h"


int main()
{
	InitializeLogger("main3.log");

	// testing if your constructor "DynamicArray(int)" works without passing a value to it
	// you should only have one constructor and this should work becasue it should have a default paramteter
	// did you give your constructor a default size of 5?
	// do not make a constructor "DynamicArray()" to get this to compile
	cout << "Testing the copy constructor\n";

	DynamicArray  arr(6); 



	arr[0] = "Homer";
	arr[1] = "Marge";
	arr[2] = "Bart";
	arr[3] = "Lisa";
	arr[4] = "Maggie";
	arr[5] = "Apu";

	cout << "arr.ToString() returns " << endl << arr.ToString() << endl;

	DynamicArray arr2(arr);

	cout << "arr2.ToString() returns " << endl << arr2.ToString() << endl;


	cout << "\nthe two arrays should have the same capacity, the same elements, but the addreses of the array must be different\n\n";



	return 0;
}

