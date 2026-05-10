#include "DynamicArray.h"

int DynamicArray::object_count = 0;

DynamicArray::DynamicArray(int val)
{
    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    LOG(INFO) << "at the beginning of the  constructor the pointer data is: " << data << endl;
    capacity = val;
    data = new string[capacity];
    object_count++;
    LOG(INFO) << "setting the pointer 'data' to a new array of size " << val << endl;
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
    LOG(INFO) << "at the end of the  constructor the pointer data is: " << data << ", it should be different than what it was" << endl;
}

DynamicArray::DynamicArray(const DynamicArray& variable)
{
    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    capacity = variable.capacity;
    data = new string[capacity];
    object_count++;
    for(int i = 0; i < capacity; i++)
    {
        data[i] = variable.data[i];
        LOG(INFO) << "copying value at position " << i << " from rhs passed in to my array " << endl;    }
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
}

DynamicArray::~DynamicArray()
{
    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    delete [] data;
    LOG(INFO) << "calling delete[] on the pointer 'data'" << endl;
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
    object_count--;
}

string DynamicArray::ToString()
{
    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    ostringstream represent;
    represent << "capacity: " << capacity << endl;
    for(int i = 0; i < capacity; i++)
    {
        represent << "data[" << i << "]: " << " value: " << data[i] << endl;
    }
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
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

int DynamicArray::GetObjectCount()
{
    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
    LOG(INFO) << "Returning " << object_count << endl;
    return object_count;
}

string CreateXML(const DynamicArray& rhs)
{
    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    ostringstream print;
    print << "<DynamicArray>" << endl;
    print << "<capacity>" << rhs.capacity << "</capacity>" << endl;
    print << "<object_count>" << rhs.object_count << "</object_count>" << endl;
    print << "<data>" << endl;
    for(int i = 0; i < rhs.capacity; i++)
    {
        print << "   <value>" << rhs.data[i] << "</value>" << endl;;
    }
    print << "</data>" << endl;
    print << "</DynamicArray>" << endl;
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
    LOG(INFO) << print.str() << endl;
    return print.str();
}

bool DynamicArray::operator==(const DynamicArray& rhs)
{
    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    if(capacity != rhs.capacity)
    {
        LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
        return false;
    }
    for(int i = 0; i<capacity; i++)
    {
        if(data[i] != rhs.data[i])
        { 
            LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
            return false;
        }
    }
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
    return true;
}

DynamicArray& DynamicArray::operator=(const DynamicArray& rhs)
{
    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    if(this == &rhs)
    {
        LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
        return *this;
    }
    if(capacity < rhs.capacity)
    {
        delete [] data;
        data = new string[rhs.capacity];
    }
    capacity = rhs.capacity;
    for(int i = 0; i < rhs.capacity; i++)
    {
        data[i] = rhs.data[i];
    }
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
    return *this;
}

DynamicArray DynamicArray::operator+(const DynamicArray& rhs)
{
    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    DynamicArray result(capacity + rhs.capacity);
    for(int i = 0; i<capacity; i++)
    {
        result.data[i] = data[i];
    }
    for(int i = 0; i<rhs.capacity; i++)
    {
        result.data[i + capacity] = rhs.data[i];
    }
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
    return result;
}








