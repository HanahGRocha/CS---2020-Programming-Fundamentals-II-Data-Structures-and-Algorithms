#include <algorithm>    // std::shuffle
#include <random>       // std::default_random_engine
#include <chrono>       // std::chrono::system_clock


#include "main2_functions.h"  // include the file with the function prototypes for this task

#include "cmpslib19.h"  // general purpose functions for use in this class


#include "easylogging++.h"  // function defenitions for the logging functions we will be using
INITIALIZE_EASYLOGGINGPP    // this must be above your main


int main()
{
  // set up your code to log to "main3.log"
  // you will need to call the InitializeLogger funciton , use main1 or main2 to see this in use
  
  InitializeLogger("main2.log");

  // make an array of some values
  int myarray[] =  {5,10,17,20,27,30,37,40,45,50,55,60,65,70,73,80,85,90,95,100};
  // get an integer value from the system clock, every time you run the program it will be different
  unsigned seed = std::chrono::system_clock::now().time_since_epoch().count();
  // shuffle the values in the array
  shuffle (myarray,myarray+9, std::default_random_engine(seed));


  // dont worry if you dont understand the code above to shuffle the array , we will get to that later



  // now loop from 0-9 and call the functions with each value
  bool isprime,iseven,isodd;
  for(int loop=0;loop<10;loop++)
  {
    // (done for you ) log before you call the IsPrime Function, make sure it matches the log of the example
    LOG (INFO) << "at line " << __LINE__ << " calling IsPrime(" << myarray[loop] << ")" << endl;
    isprime = IsPrime(myarray[loop]);
    
    // log before you call the IsEven Function, make sure it matches the log of the example
    LOG (INFO) << "at line " << __LINE__ << " calling IsEven(" << myarray[loop] << ")" << endl;
    iseven  = IsEven(myarray[loop]);
    
    // log before you call the IsOdd Function, make sure it matches the log of the example
    LOG (INFO) << "at line " << __LINE__ << " calling IsOdd(" << myarray[loop] << ")" << endl;
    isodd   = IsOdd(myarray[loop]);


    cout << myarray[loop] <<   "  even: " << boolalpha << iseven << " odd: " << isodd << " prime: " << isprime << endl;
  }

  return 0;
}
