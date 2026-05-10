/*
 *    All rights reserved. No part of this document may be reproduced, distributed,   or transmitted in any form or by any       means, including                     photocopying,             recording, or other electronic or mechanical methods, without the prior         written permission of the author, Michael Sarr
 *       */

#include "cmpslib19.h"





void PrintArray(int*array,int size)
{
    cout << "Array Address" << array << endl;
    for(int loop =0; loop<size; loop++)
    {
        if(loop)
        {
            cout << ",";
        }
        cout << array[loop];
    }
    cout << endl;
}

int main()
{

    char filename[50];
    int choice ;
    Prompt("Enter a value 1-3 to chose the file to open: ",choice,1,3);

    if (choice ==1 )
    {
        strncpy(filename,"test_input9.txt",50);
    }

    if (choice ==2 )
    {
        strncpy(filename,"test_input50.txt",50);
    }

    if (choice ==3 )
    {
        strncpy(filename,"test_input100.txt",50);
    }

    cout << "opening file for the FIRST and ONLY time: " << filename << endl;

    std::ifstream in;// Create an input file stream.
    in.open(filename);
    if (in.fail())
    {
        cout << "Could not open file \""<< filename <<endl;
        return 9;
    }

    int capacity = 5;
    int value;
    int count=0;
    int* dArray = new int[5];
    
    cout << "Creating dynamic array named 'dArray'  of size " << capacity << endl;
    cout << "Creating int count=0  and int capacity=5." << endl;
    cout << "Adding records and incrementing count each time." << endl;
    cout << "Reading the values in and storing them into the array NOT printing them." << endl;
    while ( in >> value  ) // reads in a single value into temp
    {
        cout << "Storing " << value << " into dArray[" << count << "]" << endl; 
        if (capacity == count)
        {
            cout << "	The array is full, must resize." << endl;
            cout << "   The current address of 'dArray' is " << dArray << endl;
            cout << "   Count=" << count << endl;
            cout << "   Capacity=" << capacity << endl;
            cout << "   Array[" << count << "] is off the end of our array, Array[" << (count - 1) << "] is the last element, so let's resize" << endl;
            
            cout << "   create a temp * and set it to a new array of size 10" << endl;
            cout << "   copy elements from old array  to new array using a for loop" << endl;
            
            int* updateArray = new int [capacity * 2];
            for (int i = 0; i < capacity; i++)
            {
                updateArray[i] = dArray[i]; 
                cout << "		Copying dArray[" << i << "] (" << dArray[i] << ") to the new array" << endl;   
            }
            cout << "   all the values are copied to the new array" << endl;
            cout << "   delete the old array" << endl;
            delete [] dArray;
            cout << "   set our array pointer to point to the new array (our temp *)" << endl;
            dArray = updateArray;
            capacity *= 2;
            cout << "   set capacity to be double what it was" << endl;
            cout << "   current address of 'dArray' is " << dArray << endl; 
            cout << "   capcity=" << capacity << endl;
            cout << "   count=" << count << endl;
            cout << "   we have room now so continue on" << endl;
        }
        dArray[count] = value;
        count++;
    }
    in.close();
    cout << "closing file: " << filename << endl;
    cout << "Calling PrintArray to print out the values in my array" << endl;
    PrintArray(dArray, count);
    cout << "deleting dynamic array." << endl; 
    delete [] dArray;
    return 0;
}

