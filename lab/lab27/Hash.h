#include <iostream>
#include <limits>
#include "cmpslib19.h"
#include "easylogging++.h"

using namespace std;
#define MAX_CAPACITY  1013    // MAX_CAPACITY is a prime number

#define EMPTY_VALUE      -1    // invalid value, represents empty slot
#define DELETED_VALUE    -2    // invalid value, represents deleted slot



class HashTable
{
    private:
        int count;                         // count of values currently stored
        int hashtable[MAX_CAPACITY];

    public:


        /*
           initialize all slots in the array to EMPTY_VALUE
           set count to 0
           */
        HashTable( )
        {
            LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
            count = 0;
            for(int i = 0; i < MAX_CAPACITY; i++)
            {
                hashtable[i] = EMPTY_VALUE;
            }
            LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
        }


        // return true if hash table is empty, compare count with 0
        bool empty()
        {
            LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
            if(count == 0)
            {
                LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
                LOG(INFO) << "Returning: " << boolalpha << true << endl;
                return true;
            }
            LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: " << boolalpha << false << endl;
            return false;
        }

        // return true if hash table is full, compare count and MAX_CAPACITY
        bool full()
        {
            LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
            if(count == MAX_CAPACITY)
            {
                LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
                LOG(INFO) << "Returning: " << boolalpha << true << endl;
                return true;
            }
            LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: " << boolalpha << false << endl;
            return false;
        }

        /*
           primary hash function: a modulo function
           it will return (value mod MAX_CAPACITY)
           */
        int hash1(int value);

        /*
           secondary hash function.
           it will return  MAX_CAPACITY - hash1(value) 
           */
        int hash2(int value);


        /*
           Searches for the value in the table, returning true if found, false if not
           search in the order
           1st position   hash1 % MAX_CAPACITY 
           2nd position   hash2 % MAX_CAPACITY 
           3rd position   (hash2 +5) % MAX_CAPACITY 
           4th position   (hash2 +10) % MAX_CAPACITY   
           5th position   (hash2 +15)  % MAX_CAPACITY
           and so on



           If the position contains the value you are looking for return true
           If the position contains EMPTY_VALUE return false
           otherwise keep searching the next position 
           do NOT stop  when a DELETED_VALUE is reached
           */
        bool search(int value)
        {
            LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
            int position = hash1(value);
            int step = hash2(value);
            int loop = 0;

            while(loop < MAX_CAPACITY)
            {
                if(hashtable[position] == value)
                {
                    LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
                    LOG(INFO) << "Returning: " << boolalpha << true << endl;
                    return true;
                }
                if(hashtable[position] == EMPTY_VALUE)
                {
                    LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
                    LOG(INFO) << "Returning: " << boolalpha << false << endl;
                    return false;
                }
                position = (position + step) % MAX_CAPACITY;
                loop++;
            }
            LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: " << boolalpha << false << endl;
            return false;
        }



        /*
           if the hash is full return false

           insert the value into the table
           1st position   hash1 % MAX_CAPACITY 
           2nd position   hash2 % MAX_CAPACITY 
           3rd position   (hash2 +5) % MAX_CAPACITY 
           4th position   (hash2 +10) % MAX_CAPACITY   
           5th position   (hash2 +15)  % MAX_CAPACITY
           and so on

           insert at the first postition you find  EMPTY_VALUE or DELETED_VALUE 
           return true;
           */
        bool insert(int value)
        {
            LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
            if(full())
            {
                LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
                LOG(INFO) << "Returning: " << boolalpha << false << endl;
                return false;
            }
            int position = hash1(value);
            int step = hash2(value);
            int loop = 0;

            while(loop < MAX_CAPACITY)
            {
                if(hashtable[position] == EMPTY_VALUE || hashtable[position] == DELETED_VALUE)
                {
                    hashtable[position] = value;
                    count++;
                    LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
                    LOG(INFO) << "Returning: " << boolalpha << true << endl;
                    return true;
                }
                position = (position + step) % MAX_CAPACITY;
                loop++;
            }
            LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: " << boolalpha << false << endl;
            return false;
        }



        /*
           search in the order
           1st position   hash1 % MAX_CAPACITY 
           2nd position   hash2 % MAX_CAPACITY 
           3rd position   (hash2 +5) % MAX_CAPACITY 
           4th position   (hash2 +10) % MAX_CAPACITY   
           5th position   (hash2 +15)  % MAX_CAPACITY
           and so on

           if you find it replace it with DELETED_VALUE and return true
           if you find EMPTY_VALUE stope and return false
           */
        bool remove(int value)
        {
            LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
            int position = hash1(value);
            int step = hash2(value);
            int loop = 0;

            while(loop < MAX_CAPACITY)
            {
                if(hashtable[position] == value)
                {
                    hashtable[position] = DELETED_VALUE;
                    count--;
                    LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
                    LOG(INFO) << "Returning: " << boolalpha << true << endl;
                    return true;
                }
                if(hashtable[position] == DELETED_VALUE)
                {
                    LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
                    LOG(INFO) << "Returning: " << boolalpha << false << endl;
                    return false;
                }
                position = (position + step) % MAX_CAPACITY;
                loop++;
            }
            LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: " << boolalpha << false << endl;
            return false;
        }

        /*
           returns a string representation of the hashtable
           */
        string ToString();



};


