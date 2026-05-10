#include "cmpslib19.h"
#include "easylogging++.h"
INITIALIZE_EASYLOGGINGPP

#include "DynamicArray.h"


int main()
{
	InitializeLogger("main1.log");

	cout << "test == (equality)  operator\n";

	DynamicArray  arr;
	DynamicArray  arr2;
	DynamicArray  arr3(7);




	cout << "Test == operator\n";

	cout <<" arr and arr2 are both empty, should be equal\n";
	cout << PF(    arr == arr2     ) << endl;

	cout <<" arr and arr2 are both empty, but different capacity  should NOT be equal\n";
	cout << PF(    (arr == arr3) == false      ) << endl;

	arr[0]= "Homer";
	arr[1]= "Marge";
	arr[2]= "Bart";

	arr2[0]= "Homer";
	arr2[1]= "Marge";
	arr2[2]= "Bart";


	cout <<"after adding Homer,Marge and Bart to both arr and arr2 should still be equal\n";
	cout << PF(    arr == arr2     ) << endl;


	arr[3]= "Lisa";

	cout <<"after adding Lisa only to arr ,  arr and arr2 should NOT be equal\n";
	cout << PF(    (arr == arr2) == false     ) << endl;

	return 0;
}

