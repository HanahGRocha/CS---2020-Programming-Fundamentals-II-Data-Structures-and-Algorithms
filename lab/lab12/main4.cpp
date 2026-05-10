#include "cmpslib19.h"
#include "easylogging++.h"
INITIALIZE_EASYLOGGINGPP

#include "DynamicArray.h"


int main()
{
  InitializeLogger("main4.log");


	DynamicArray  arr(3), arr2(8), arr3(2), arr4;

	cout << "test + operator  with DynamicArray of different capacities \n";
	cout << "set arr and arr2  to contain some values \n";

	arr[0]="Homer";
	arr[1]="Marge";
	arr[2]="Bart";

	arr2[0]="Fry";
	arr2[1]="Leela";
	arr2[2]="Professor";
	arr2[3]="Zoiberg";
	arr2[4]="Scruffy";
	arr2[5]="Bender";
	arr2[6]="Amy";
	arr2[7]="Nibbler";

	arr3[0]="Rocky";
	arr3[1]="Bullwinkle";



	cout << "arr.ToString()\n" << arr.ToString() << endl;
	cout << "arr2.ToString()\n" << arr2.ToString() << endl;
	cout << "arr3.ToString()\n" << arr3.ToString() << endl;


	cout <<"arr4=arr+arr2;"<<endl;
	arr4=arr+arr2;
	cout << "arr4.ToString()\n" << arr4.ToString() << endl;

	cout <<"arr4=arr2+arr3;"<<endl;
	arr4=arr2+arr3;
	cout << "arr4.ToString()\n" << arr4.ToString() << endl;

	return 0;
}

