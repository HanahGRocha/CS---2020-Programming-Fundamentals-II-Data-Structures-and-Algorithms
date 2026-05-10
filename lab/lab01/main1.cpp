
#include "cmpslib19.h"  // general purpose functions for use in this class
#include "easylogging++.h"  // function defenitions for the logging functions we will be using
INITIALIZE_EASYLOGGINGPP    // this must be above your main



int main()
  {
  InitializeLogger("main1.log"); // this is the name of the file the logging output will go to



  // use macros for the data .. dont type in the actual values for line, file, function, date .....


  // log " Im at line # "  use macro __LINE__
  
  LOG (INFO) << "I'm at line " << __LINE__ << endl; // i did the first one for you
  
  // Log what function your in, use macro __FUNCTION__

  LOG (INFO) << "I'm in function " << __FUNCTION__ << endl;


  // Log what function your in, use macro __PRETTY_FUNCTION__  , note the difference between this and the last      one
    
  LOG (INFO) << "I'm in function " << __PRETTY_FUNCTION__ << endl;

  // log what day and time  the file was compiled on __DATE__  and  __TIME__

  LOG (INFO) << "I'm was compiled on " << __DATE__ << " at " << __TIME__ << endl;

  // log what file this is __FILE__

  LOG (INFO) << "This code is in the file " << __FILE__ << endl;



  return 0;
  }
