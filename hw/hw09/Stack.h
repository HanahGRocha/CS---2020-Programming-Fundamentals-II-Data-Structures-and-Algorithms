#pragma once
#include "cmpslib19.h"
#include "easylogging++.h"

template <class T>
class Stack
{
    private:
        T * data;
        int TopIndex;
        int capacity;

        // a private function that will double the capacity of the array and copy the values over ... resize
        void resize()
        {
            LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
            int newcapacity = capacity *2;
            T *newdata = new T[newcapacity]; 
            for(int i = 0; i < capacity; i++)
            {
                newdata[i] = data [i];
            }
            delete [] data;
            data = newdata;
            capacity = newcapacity;
            LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
        }

        // you will need a constructor it will allow the user to pass in the size/capacity of the container as the only parameter
        // have this default to the value of 4

    public:
        Stack(int size = 4)
        {
            LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
            capacity = size;
            data = new T[capacity];
            TopIndex = 0;
            LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
        }

        // destructor , clean up the array data
        ~Stack()
        {
            LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
            delete [] data;
            LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
        } 

        // a public function that returns true or false if the container is empty
        bool empty()
        {
            LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
            if(TopIndex == 0)
            {
                LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
                LOG(INFO) << "Returning: true " << endl;
                return true;
            }
            LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: false " << endl;
            return false;
        }
        // a public function that returns true or false if the container is full
        bool full()
        {
            LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
            if(TopIndex == capacity)
            {
                LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
                LOG(INFO) << "Returning: true " << endl;
                return true;
            }
            LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: false " << endl;
            return false;
        }

        // a public function that allows a value to be added or  "pushed" into the stack
        // if the container is full it calls resize then adds the value
        // returns true
        bool push(T& elem)
        {
            LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
            if(full())
            {
                resize();
            }
            data[TopIndex++] = elem;
            LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
            return true;
        }

        // a public function that will remove or "popp' a value from the stack
        // true or false if pop operation was successful
        bool pop()
        {
            LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
            if(empty())
            {
                LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
                return false;
            }
            TopIndex--;
            LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
            return true;
        }
        // a public function that returns the value at the top value on the stack
        // throws a descriptive message if stack is empty
        T top()
        {
            LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
            if(empty())
            {
                throw "Stack is empty";
            }
            LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
            return data[TopIndex-1];
        }
        // a public function that returns the capacity of the stack
        int getCapacity()
        {
            LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: " << capacity << endl;
            LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
            return capacity;
        }
        // a public function that returns the size of the stack
        int getSize()
        {
            LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: " << TopIndex+1 << endl;
            LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
            return TopIndex;
        }
        // ToString returns a string representation of the container.. see example for format
        string ToString()
        {
            ostringstream print;
            LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
            print << "ToString():" << endl;
            print << "TopIndex: " << TopIndex << endl;
            print << "capacity(): " << getCapacity() << endl;
            print << "size(): " << getSize() << endl;
            print << "empty(): " << empty() << endl;
            print << "full(): " << full() << endl;
            print << "Memory Usage: " << getSize() * sizeof(ELEMTYPE) << endl;
            for(int i = 0; i < TopIndex; i++)
            {
                print << "data[" << i << "]: " << " address: "<< &data[i] << " value: "<< data[i] << endl;
            }
            LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: " << print.str() << endl;
            return print.str();
        }

}; // end Stack class

