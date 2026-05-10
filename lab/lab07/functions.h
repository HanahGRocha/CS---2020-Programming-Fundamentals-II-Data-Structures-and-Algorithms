#pragma once
#include "cmpslib19.h"
#include "easylogging++.h"

// parameter one is a pointer to our array, parameter two is our size
// a basic bubble sort
// since one pass through the array will not sort it so just repeat the inner loop N times
// for the outer loop use a for loop  ( 0 to N-1 )

// do the inner loop to make a pass through the array, just like the example
// for loop inner ( 0 to   N-2)
// compare two adjacent items (inner and inner+1) and std::swap if necessary

// log the start , end and the value returned ( look at the example log)
// use an int to count up of how many comparisons occur and return it
// everytime you compare array[loop] with array[loop+1] increment your count
// note: basically requires n^2 comparisons, always the same

int Sort1(int *array, int N)
{
    LOG (INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
    int count = 0;

    for(int outLoop =0; outLoop < N; outLoop++){
        for(int inLoop = 0; inLoop < N-1; inLoop++){
            LOG (INFO) << "Comparing position " << inLoop << " with position " << inLoop+1 << endl;
            count++;
            if(array[inLoop] > array[inLoop+1]){
                    std::swap(array[inLoop], array[inLoop+1]);
            }
        } 
    }
    LOG (INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
    LOG (INFO) << "Returning: " << count << endl;
    return count;
}


// make temp int end  set to N-1
// for the outer loop use a while loop .. while (end >1)


// change the inner loop to only to from 0 to end not N-2
// for loop inner( 0 to < end) )
// compare two adjacent items (inner and inner+1) and std::swap if necessary


// after inner loop decrement end


// note: basically requires (n(n+1))/2 comparisons, always the same
// log the start , end and the value returned ( look at the example log)
// like Sort1 return the number of comparisons we did

int Sort2(int *array, int N)
{
    LOG (INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
    int count = 0;
    int end = N-1;

    while(end>1){
        for(int inLoop = 0; inLoop < end; inLoop++){
            LOG (INFO) << "Comparing position " << inLoop << " with position " << inLoop+1 << endl;
            count++;
            if(array[inLoop] > array[inLoop+1]){
                std::swap(array[inLoop], array[inLoop+1]);
            }
        }
        end--;
    }
    count+=1;
    LOG (INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
    LOG (INFO) << "Returning: " << count << endl;
    return count; 
}

// same basic logic as Sort2
// make a bool flag called IsSorted , set to false
// change the outer while loop to
// while ( IsSorted == false)


// just before starting the inner loop set IsSorted = true
//  use the same inner loop from Sort2
// if during the pass through the array we need to swap two values it is not sorted
// so set storted to false so we will repeat the outer while loop one more time at least


// note: this takes basically <= (n(n+1) / 2  comparisons, can vary greatly depending on how unsorted the target is
// log the start , end and the value returned ( look at the example log)
// like Sort1 and 2  return the number of comparisons we did

int Sort3(int *array, int N)
{
    LOG (INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
    bool IsSorted = false;
    int count = 0;
    int end = N-1;

    while(IsSorted == false){
        IsSorted = true;
        for(int inLoop = 0; inLoop < end; inLoop++){
            LOG (INFO) << "Comparing position " << inLoop << " with position " << inLoop+1 << endl;
            count++;
            if(array[inLoop] > array[inLoop+1]){
                std::swap(array[inLoop], array[inLoop+1]);
                IsSorted = false;
            }
        }
        end--;
    }
    LOG (INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
    LOG (INFO) << "Returning: " << count << endl;
    return count;
}
