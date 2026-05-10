#include "DynamicArray.h"

int DynamicArray::object_count = 0;

DynamicArray::DynamicArray(int val)
{
    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    LOG(INFO) << "Start Params: " << val << endl;
    capacity = val;
    data = new string[capacity];
    object_count++;
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
    LOG(INFO) << "End Params: " << val << endl;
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
        LOG(INFO) << "copying value at position " << i << " from object passed in to my array " << endl;
    }
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
}

DynamicArray::~DynamicArray()
{
    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    delete [] data;
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
    LOG(INFO) << "in destructor object_count= " << object_count << ", data= " << data << endl;
    object_count--;
}

string DynamicArray::ToString()
{
    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    ostringstream represent;
    represent << "capacity: " << capacity << endl;
    represent << "memory usage: " << sizeof(*this) + capacity * sizeof(string) << endl;
    for(int i = 0; i < capacity; i++)
    {
        represent << "data[" << i << "]: " << " value: " << data[i] << endl;
    }
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
    LOG(INFO) << "End Returing: capacity:" << capacity  << endl;
    LOG(INFO) << represent.str() << endl;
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

string CreateXML(const DynamicArray& object)
{
    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    ostringstream print;
    print << "<DynamicArray>" << endl;
    print << "<capacity>" << object.capacity << "</capacity>" << endl;
    print << "<object_count>" << object.object_count << "</object_count>" << endl;
    print << "<data>" << endl;
    for(int i = 0; i < object.capacity; i++)
    {
        print << "   <value>" << object.data[i] << "</value>" << endl;;
    }
    print << "</data>" << endl;
    print << "</DynamicArray>" << endl;
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
    LOG(INFO) << print.str() << endl;
    return print.str();
}










