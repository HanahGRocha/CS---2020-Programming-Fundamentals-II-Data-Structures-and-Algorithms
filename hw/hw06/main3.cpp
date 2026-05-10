#include "cmpslib19.h" // all the special functions provided for use in this class
#include "easylogging++.h"
INITIALIZE_EASYLOGGINGPP

#include "DynamicArray.h"

int main()
{
   InitializeLogger("main3.log");


if (true)
    {
      cout << "GetObjectCount returns" << DynamicArray::GetObjectCount() << endl;
      DynamicArray  arr(7);

      try
      {

           arr[0] = "Apu";
           arr[1] = "Marge";
           arr[2] = "Bart";
           arr[3] = "Lisa";
           arr[4] = "Maggie";
           arr[5] = "Homer";
           arr[6] = "Manjula";
           arr[7] = "Krusty";
           cout << "FAIL, you did not implement bounds checking properly\n";
          }
      catch (const char * val)
        {
        cout << "Exeption cought: val=" << val << endl;
        }


        try
        {
             arr[-1] = "Homer";
             cout << "FAIL, you did not implement bounds checking properly\n";
            }
        catch (const char * val)
          {
          cout << "Exeption cought: val=" << val << endl;
          }


      cout << "arr.ToString() returns " << endl << arr.ToString() << endl ;


      cout << "GetObjectCount returns " << DynamicArray::GetObjectCount() << endl;

      DynamicArray arr2(1);
      arr2[0]="Otto";

      cout << "GetObjectCount returns " << DynamicArray::GetObjectCount() << endl;

      cout << "arr as XML:" << endl << CreateXML(arr) << endl;

      cout << "arr2 as XML:" << endl << CreateXML(arr2) << endl;



    cout << "test copy constructor create array arr3, passing arr as a value in the constructor\n";

    DynamicArray arr3( arr);


    cout << "arr3 as XML:" << endl << CreateXML(arr3) << endl;

    cout << "GetObjectCount returns" << DynamicArray::GetObjectCount() << endl;
    }
    cout << "GetObjectCount returns" << DynamicArray::GetObjectCount() << endl;
  return 0;
  }
