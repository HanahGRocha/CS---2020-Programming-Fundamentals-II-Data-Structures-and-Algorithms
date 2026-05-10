#include "cmpslib19.h"
#include "easylogging++.h"
INITIALIZE_EASYLOGGINGPP

#include "DynamicArray.h"


int main()
{
  InitializeLogger("main2.log");



	DynamicArray  arr(3), arr2(8);

	cout << "test = (assignment) operator with DynamicArray of same capacity\n";
	cout << "set arr and arr2  to contain some values \n";

	arr[0] = "Homer";
	arr[1] = "Marge";
	arr[2]= "Bart";




	arr2[0] ="Fry";
	arr2[1] = "Leela";
	arr2[2] = "Professor";

	cout << "arr.ToString()\n" << arr.ToString() << endl;
	cout << "arr2.ToString()\n" << arr2.ToString() << endl;


	cout <<"arr=arr2;\n both arr and arr2 should be exaclty the same now"<<endl;
	arr=arr2;
	cout << "arr.ToString()\n"   << arr.ToString()  << endl;
	cout << "arr2.ToString()\n"  << arr2.ToString() << endl;

	return 0;
}

