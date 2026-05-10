#include "cmpslib19.h"
#include "easylogging++.h"
INITIALIZE_EASYLOGGINGPP

#include "DynamicArray.h"


int main()
{
	InitializeLogger("main5.log");



		cout << "\n\nTesting your constructor by creating a very large DynamicArray\n" ;
		DynamicArray arr2(10000);

		for(auto loop =0;loop < 10000;loop++)
            arr2[loop] =         "Chubbs the Wampug";


	cout << "\n\nAfter Create a very large DynamicArray\n" ;


	return 0;
}

