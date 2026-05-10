#include "StaticArray.h"


StaticArray::StaticArray()
{
	LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
	// nothing to do
	LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
}

StaticArray::~StaticArray()
{
	LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
	// nothing to do
	LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;

}

string StaticArray::ToString()
{
	LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
	// completed for you

	ostringstream temp;
    // the memory is the size of ALL the data members of the class
    // there is an array of 5 strings so 5 * 16
    // in your dynamic array you have an array , a pointer and an int
    temp << "memory usage: " <<   ( 5  * sizeof(string)) << endl;
	for (int loop =0; loop<5; loop++)
	{
		temp << "data[" << loop << "] address: " << data+loop << " value: " << data[loop] << endl;
	}

	LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
	LOG(INFO) << "End Returning: " << temp.str()  << endl;
	return temp.str();
}


string & StaticArray::operator [](int  index) 
{
    if(index < 0 || index >= 5)
    {
        throw "Index entered is out of bounds";
    }

return data[index];
}



