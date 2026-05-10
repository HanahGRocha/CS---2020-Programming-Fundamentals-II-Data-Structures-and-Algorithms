#include "cmpslib19.h" // all the special functions provided for use in this class
#include "easylogging++.h"
INITIALIZE_EASYLOGGINGPP

#include "DynamicArray.h"

int main()
{
   InitializeLogger("main1.log");




  if (true)
    {
    cout << "GetObjectCount returns" << DynamicArray::GetObjectCount() << endl;
    DynamicArray  arr;


    cout << "arr.ToString() returns " << endl << arr.ToString() << endl;



    try
    {

         arr[0] = "Apu";
         arr[1] = "Marge";
         arr[2] = "Bart";
         arr[3] = "Lisa";
         arr[4] = "Maggie";
         arr[5] = "Homer";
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


    cout << "arr as XML:" << endl << CreateXML(arr) << endl;

    cout << "GetObjectCount returns" << DynamicArray::GetObjectCount() << endl;
    }
    cout << "GetObjectCount returns" << DynamicArray::GetObjectCount() << endl;
  return 0;
  }
