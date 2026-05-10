#pragma once
#include "cmpslib19.h"
#include "easylogging++.h"


class DynamicArray
{
    private:
        string * data;
        int capacity;
        static int object_count;
    public:
        DynamicArray(int val=5);
        DynamicArray(const DynamicArray& variable);
        ~DynamicArray();
        string ToString();
        string& operator[](int index);
        static int GetObjectCount();
        friend string CreateXML(const DynamicArray& );
        bool operator==(const DynamicArray& );
        DynamicArray& operator=(const DynamicArray& );
        DynamicArray operator+(const DynamicArray& );

};
