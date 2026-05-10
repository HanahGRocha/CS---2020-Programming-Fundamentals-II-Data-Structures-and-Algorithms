#pragma once
#include "cmpslib19.h"
#include "easylogging++.h"


#ifndef ELEMTYPE  // only do the following define if its not already defined, we may have already defined it to be string or fraction when we compile
#define ELEMTYPE  int
#endif

class Stack
{
    private:
        ELEMTYPE * data;
        int TopIndex;
        int capacity;


    public:
        // you will need a constructor it will allow the user to pass 
        // in the size/capacity of the container as the only parameter
        // have this default to the value of 4
        // set the data* to an array of the size passed in
        // set capacity to size passed in 
        // set TopIndex =0; this both how many items are in our stack and the next index to add a value to
        Stack(int size = 4)
        {
            LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
            capacity = size;
            data = new ELEMTYPE[capacity];
            TopIndex = 0;
            LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
        }


        // a destructor that cleans up data
        ~Stack()
        {
            LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
            delete [] data;
            LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
        }

        // a public function "Empty" that returns true or false if the container is empty
        bool Empty()
        {
            LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
            if (TopIndex == 0)
            {    
                LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
                LOG(INFO) << "Returning: true " << endl;
                return true;
            }
            LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: false " << endl;
            return false;
        }


        // a public function "Full" that returns true or false if the container is full
        bool Full()
        {
            LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
            if (TopIndex == capacity)
            {    
                LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
                LOG(INFO) << "Returning: true " << endl;
                return true;
            }
            LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: false " << endl;
            return false;
        }


        // a public function "Capacity" that returns the capacity of the stack
        int Capacity()
        {
            LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: " << capacity << endl;
            return capacity;
        }


        // a function "Size" that returns the number of elements currently in the stack
        int Size()
        {
            LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: " << TopIndex << endl;
            return TopIndex;
        }


        // a public function "Push" that allows a value of ELEMTYPE to be added 
        // or  "pushed" into the stack, returns 
        // true or false if push operation was successful
        // insert value into array at index  TopIndex
        // increment TopIndex
        bool Push(ELEMTYPE elem)
        {
            LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
            if(Full())
            {
                LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
                LOG(INFO) << "Returning: false " << endl;
                return false;
            }
            data[TopIndex] = elem;
            TopIndex++;
            LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: true " << endl;
            return true;   
        }


        // a public function "Pop" that will remove or "pop' a value  from the stack
        // true or false if pop operation was successful
        // decrement TopIndex
        bool Pop()
        {
            LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
            if(Empty())
            {
                LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
                LOG(INFO) << "Returning: false " << endl;
                return false;
            }
            TopIndex--;
            LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: true " << endl;
            return true;
        }


        // a public function "Top" that returns a reference to the top value (ELEMTYPE)  on the stack
        // if the stack is empty throw "Stack Empty"
        ELEMTYPE& Top()
        {
            LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
            if(Empty())
            {
                LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
                throw "Stack Empty";
            }
            LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: " << data[TopIndex-1] << endl;
            return data[TopIndex-1];
        }


        // a public ToString() function that matches the examples output
        string ToString()
        {
            LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
            ostringstream print;
            print << "ToString():" << endl;
            print << "TopIndex: " << TopIndex << endl;
            print << "Capacity(): " << capacity << endl; 
            print << "Size(): " << Size() << endl;
            print << "Empty(): " << Empty() << endl;
            print << "Full(): " << Full() << endl;
            print << "Memory Usage: " << Size() * sizeof(ELEMTYPE) << endl;
            for(int i = 0; i < TopIndex; i++)
            {
            print << "data[" << i << "]: " << " address: "<< &data[i] << " value: "<< data[i] << endl;
            }
            LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: " << print.str() << endl;
            return print.str();
        }

};


