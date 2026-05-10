#pragma once
#include "cmpslib19.h"
#include "easylogging++.h"






template <class T>
class Queue
{
    private:
        T * data;
        unsigned int front_index;
        unsigned int back_index;
        unsigned int capacity;

    public:

        int  size()
        {
            LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
            if (front_index < back_index)
            {
                LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
                return back_index - front_index;
            }
            else
            {
                LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
                return capacity - front_index + back_index;
            }
        }


        Queue(unsigned int requested_capacity = 5 )
        {
            LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;

            capacity = requested_capacity +1;
            data = new T [capacity];
            front_index = 0;
            back_index = 0;

            LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
        }

        ~Queue()
        {

            // clean up the array pointed to by data
            LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
            delete[]  data;
            LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;

        }


        bool  empty()
        {
            LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
            if(front_index == back_index)
            {
                LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
                LOG(INFO) << "Returning: " << true << endl ;
                return true;
            }
            LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: " << false << endl ;
            return false;
        }


        // Check if the Queue is currently full
        bool  full()
        {
            LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
            if((back_index +1)%capacity == front_index)
            {
                LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
                return true;
            }
            LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
            return false;
        }



        // Add an element to the top of the Queue
        bool  enQueue(T elem)
        {
            LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Parameter: " << elem << endl ;
            LOG(INFO) << "Testing to see if the queue is full " << endl ;
            if(full())
            {
                LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
                LOG(INFO) << "Returning: " <<boolalpha << false << endl ;
                return false;
            }
            LOG(INFO) << "Storing the value"  << endl ;
            data[back_index] = elem;
            back_index = (back_index +1) % capacity;
            LOG(INFO) << "Incrementing back_index" << endl ;
            LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: "<<boolalpha <<true << endl ;
            return true;
        }



        // "Remove" the element at the front of the Queue
        bool  deQueue()
        {
            LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
            if(empty())
            {
                LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
                LOG(INFO) << "Returning: " <<boolalpha << false << endl ;
                return false;
            }
            front_index = (front_index +1) % capacity;
            LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: "<<boolalpha <<true << endl ;
            return true;
        }




        // Retrieve the value at the top of the Queue but do not delete it
        T  peekFront()
        {
            LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
            if(empty())
            {
                LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
                LOG(INFO) << "Returning: " << endl ;
                throw "cannot peekFront() on an empty queue";
            }
            LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: "<< data[front_index] << endl ;
            return data[front_index];
        }


        string  ToString()
        {

            LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
            string return_value="";
            ostringstream oss;
            oss << boolalpha << endl
                << "front_index:"     << front_index << endl
                << "back_index: " << back_index << endl
                << "capacity:"      << capacity -1  << endl  // rememeber we made our array one space bigger that we can acctually use
                << "empty(): "	 << empty() << endl
                << "full(): "    << full() << endl
                << "memory usage " << ( sizeof(capacity) + sizeof(front_index) + sizeof(back_index) + sizeof(data) + ( capacity * sizeof(T)) )<< endl;
            // notice the loop here that we can use
            for (unsigned int loop =  front_index; loop != back_index ; loop = (loop+1)%capacity   )
            {
                int position = loop;
                oss << "data["<< position <<"]: address: " << (void*) (data+position) << " value: " <<   data[position] << endl;

            }

            return_value = oss.str();
            LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: " << return_value << endl ;
            return return_value;
        }




        // end of Class
};
