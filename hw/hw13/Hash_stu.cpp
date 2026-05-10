#include "Hash.h"




// Calculates the primary key using modulo arithmetic
// Primary key will be in the range 0 to MAX_CAPACITY - 1
// value mod MAX_CAPACITY
int HashTable::hash1(int value)
{
    LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
    LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
    return value % MAX_CAPACITY;
}

// for the 2nd hash we want to have an alternate method of calculating a hash
// MAX_CAPACITY - ( value % MAX_CAPACITY)
int HashTable::hash2(int value)
{
    LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
    LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
    return MAX_CAPACITY - (value % MAX_CAPACITY);
}


// create a string representation of the HashTable class
// make sure your output from the ToString function matches the example
// before AND AFTER you delete some items
string HashTable::ToString()
{
    LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
    ostringstream print;
    print << "HashTable:" << endl;
    print << "hash size: " << MAX_CAPACITY << endl;
    print << "count: " << count << endl;
    
    for(int i = 0; i < MAX_CAPACITY; i++)
    {
        if(hashtable[i] ==  EMPTY_VALUE)
            continue;
            
        if(hashtable[i] ==  DELETED_VALUE)
        {
        print << "hashtable[" << i << "]" << " contains:DELETED VALUE \n";
        }
        else
        {
        print << "hashtable[" << i << "]" << " contains: " << hashtable[i];
        print << "  hash1 = " << hash1(hashtable[i]);
        print << "  hash2 = " << hash2(hashtable[i]) << endl;
        }
    }

    LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
    return print.str();
}









