/*
   All rights reserved. No part of this document may be reproduced, distributed,   or transmitted in any form or by any       means, including photocopying,             recording, or other electronic or mechanical methods, without the prior         written permission of the author, Michael Sarr
   */
#pragma once
#include "cmpslib19.h"
#include "fraction.h"
#include "easylogging++.h"


// NOTE THAT YOU CANNOT USE THE INDEX OPERATOR IN  BOTH SORTS
// AS DESCRIBED BELOW , READ IT

// template function
//   use the index operator [] to access and modify the elements DO NOT use the Indirection  (*) operator
//   use the BUBBLE sort logic below and the logging suggested there as well
template <class T>
void SortAscending(T array[], int N){
    int count = 0;
    int end = N-1;
    LOG (INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
    LOG (INFO) << "START PARAMS: " << array << "," << N << endl;
    while(end > 0)
    {
        int stop = 0;
        for(int inLoop = 0; inLoop < end; inLoop++)
        {
            LOG (INFO) << "Comparing Position " << inLoop << " with " << inLoop+1 << ".\n";
            LOG (INFO) << "The values are " << array[inLoop] << " and " << array[inLoop+1] << ".\n";
            count++;
            if(array[inLoop] < array[inLoop+1])
            {
                LOG (INFO) << "Swapping Values at Position " << inLoop << " with " << inLoop+1 << ".\n";
                LOG (INFO) << "The values are " << array[inLoop] << " and " << array[inLoop+1] << ".\n";
                std::swap(array[inLoop], array[inLoop+1]);
                stop = inLoop;
            }
        }
        end = stop;
    }
    LOG (INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
    LOG (INFO) << "END PARAMS: " << array << "," << N << endl;
}

// template function
//   use pointer arithmetic and the Indirection operator (*)   DO NOT use the  index operator ([])
//   use the BUBBLE sort logic below and the logging suggested there as well
template <class T>
void SortDescending(T* array, int N){
    int count = 0;
    T *end = array + (N-1);
    LOG (INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
    LOG (INFO) << "START PARAMS: " << array << "," << N << endl;
    while(end > array)
    {
        T *stop = array;
        for(T *present = array; present < end; present++)
        {
            LOG (INFO) << "Comparing Position " << present-array << " with " << (present+1)-array << ".\n";
            LOG (INFO) << "The values are " << *present << " and " << *(present+1) << ".\n";
            count++;
            if(*present < *(present+1))
            {
                LOG (INFO) << "Swapping Values at Position " << present-array << " with " << (present+1)-array << ".\n";
                LOG (INFO) << "The values are " << *present << " and " << *(present+1) << ".\n";
                std::swap(*present, *(present+1));
                stop = present;
            }
        }
        end = stop;
    }
    LOG (INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
    LOG (INFO) << "END PARAMS: " << array << "," << N << endl;
}

// template function
//   the format should be like:
//   Position:1 value:29
//   look at the output of the runnable example if you are unsure
template <class T>
void PrintArray(T* array, int N){
    LOG (INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
    LOG (INFO) << "START PARAMS: " << array << "," << N << endl;
    for(int i = 0; i <N; i++)
    {
        LOG (INFO) << "Inside Loop, counter = " << i << endl;
        cout << "Position: " << i+1 << " Value: " << array[i] << endl;
    }
    LOG (INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
    LOG (INFO) << "END PARAMS: " << array << "," << N << endl;
}

// NOT A TEMPLATE function this one is specific for an array of Cfraction
//   fill the array pointed to by (target) with (count) elements
//   you MUST use the CreateRandomNumber function in cmpslib19.h
//   to change the value of a fraction you will need to call
//   SetNumerator and SetDenominator functions
//   make the numerator a random value from 0-100
//   make the denominatory random value from 1-100
void FillArrayWithRandom (CFraction* array, int size){
    LOG (INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
    LOG (INFO) << "START PARAMS: " << array <<","<< size << endl;
    for(int i = 0; i < size; i++)
    {
        LOG (INFO) << "Inside Loop, counter = " << i << endl;
        int ranNum = CreateRandomNumber(0,100);
        int ranDen = CreateRandomNumber(1,100);
        array[i].SetNumerator(ranNum);
        array[i].SetDenominator(ranDen);
    }
    LOG (INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
    LOG (INFO) << "END PARAMS: " << array <<"," << size << endl;

}

// template function
//   fill the array pointed to by (target) with (count) elements
//   you MUST use the CreateRandomNumber function in cmpslib19.h
template <class T>
void FillArrayWithRandom(T *array,int size,T min,T max){
    LOG (INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
    LOG (INFO) << "START PARAMS: " << array << "," << size <<","<< min <<"," << max << endl;
    for(int i = 0; i < size; i++)
    {
        LOG (INFO) << "Storing " << *(array+i) << " to position " << i << endl;
        T ranVal = CreateRandomNumber(min, max);
        array[i] = ranVal;
    }
    LOG (INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
    LOG (INFO) << "END PARAMS: " << array << "," << size <<","<< min <<"," << max << endl;
}



// template function
// array parameter is "const T *"
//   return a copy of the largest value found
//   do not modify the values in the array
template <class T>
T LargestInArray(const T * array, int size){
    LOG (INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
    LOG (INFO) << "START PARAMS: " << array << "," << size << endl;
    int count;
    T largest;
    largest = array[0];
    for(count = 1; count < size; count++)
    {
        if(array[count] > largest)
        {
            largest = array[count];
        }
    }
    LOG (INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
    LOG (INFO) << "Returning "<< largest << endl;
    return largest;
}

// template function
// array parameter is "const T *"
//   return a copy of the smallest value found
//   do not modify the values in the array
template <class T>
T SmallestInArray(const T * array, int size){
    LOG (INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
    LOG (INFO) << "START PARAMS: " << array << "," << size << endl;
    int count;
    T smallest;
    smallest = array[0];
    for(count = 1; count < size; count++)
    {
        if(array[count] < smallest)
        {
            smallest = array[count];
        }
    }
    LOG (INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
    LOG (INFO) << "Returning " << smallest << endl;
    return smallest;
}



