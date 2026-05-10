#include "DynamicArray.h"


DynamicArray::DynamicArray(int val) : capacity(val)
{
    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    LOG(INFO) << "Start Params: " << val << endl;
    LOG(INFO) << "at the beginning of the  constructor the pointer data is: " << data << endl;
    data = new string[capacity];
    LOG(INFO) << "setting the pointer 'data' to a new array of size " << val << endl;
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
    LOG(INFO) << "End Params: " << val << endl;
    LOG(INFO) << "at the end of the  constructor the pointer data is: " << data << endl;
} 

DynamicArray::DynamicArray(const DynamicArray& variable) : capacity(variable.capacity) 
{
    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    LOG(INFO) << "at the beginning of the  constructor the pointer data is: " << data << endl;
    data = new string[capacity];
    LOG(INFO) << "setting the pointer 'data' to a new array of size " <<capacity<<endl;
    LOG(INFO) << "copying the values in the array over" << endl;
    for(int i = 0; i < capacity; i++)
    {
        data[i] = variable.data[i];
    }
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
    LOG(INFO) << "at the end of the  constructor the pointer data is: " << data << endl;
}

DynamicArray::~DynamicArray()
{
    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    delete [] data;
    LOG(INFO) << "calling delete[] on the pointer 'data'" << endl;
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
}

string DynamicArray::ToString()
{
    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    ostringstream represent;
    represent << "capacity: " << capacity << endl;
    for(int i = 0; i < capacity; i++)
    {
        represent << "data[" << i << "]: address: " << data+i << " value: " << data[i] << endl;
    }
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
	LOG(INFO) << "End Returning: " << represent.str()  << endl;
    return represent.str();
}

string& DynamicArray::operator[](int index)
{
    if(index < 0 || index >= capacity)
    {
        throw "Index entered is out of bounds";
    }
    return data[index];
}
