#pragma once
#include "cmpslib19.h"
#include "easylogging++.h"

/*
LOG THE START AND END OF ALL FUNCTIONS

THERE ARE NO try - catch  blocks anywhere in this file, those would go in your main.cpp 
you are throwing exeptions to exit your functions gracefully


Create the following 4 template functions
*/



/*function1
name: Difference
pass by value
returns the difference between the parmaters one and two (template type)
the difference should always be positive (template type)
if the 2nd param is larger than the first throw "Invalid result"
like so
if ( one > two)
throw "Invalid Result";
while this is a template function it will only work with numeric data types
test with double and int*/
template <class T>
T Difference(T one,T two){
    LOG (INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
    LOG (INFO) << "Start Params: " << one << ", " << two << endl;
    T result;
    if(one < two){
    LOG (INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
    LOG (INFO) << "End Returning: " << "Invalid Result"  << endl;
    throw "Invalid Result";
    }
    result = one - two;
    LOG (INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
    LOG (INFO) << "End Returning: " << result << endl;
    return result;
}




//-----------------------------------------------------------------------------------------------
/*function2
name: Difference
pass by reference
calculate the difference between the parmaters one   and two, store the result in parameter three
the difference should always be positive (template type)
if the 2nd param is larger than the first throw "Invalid result"
while this is a template function it will only work with numeric data types
test with double and int*/
template <class T>
void Difference(T one,T two, T & result){
    LOG (INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
    LOG (INFO) << "Start Params: " << one << ", " << two << ", " << result << endl;
    if(one < two){
    LOG (INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
    LOG (INFO) << "End Returning: " << "Invalid Result"  << endl;
    throw "Invalid Result";
    }
    result = one - two;
    LOG (INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
    LOG (INFO) << "End Params: " << one <<", " << two <<", "<< result << endl;
}


//-----------------------------------------------------------------------------------------------
/*function3
name: IsBetween
pass by value
is parameter one between parameters two (low) and three (high) the parameters are (template type)
if parameter two and three do not make a valid range throw "Invalid range"
return the result (bool)*/
template <class T>
bool IsBetween(T one,T two, T three){
    LOG (INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
    LOG (INFO) << "Start Params: " << one << ", " << two <<", " << three << endl;
    if( (two >= one) && (three <= one) ){
    LOG (INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
    LOG (INFO) << "End Returning: "<< "Out Of Range" << endl;
    throw "Invalid Range";
    }else{
    LOG (INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
    LOG (INFO) << "End Returning: " << "true" << endl;
    return true;
    }
}


//-----------------------------------------------------------------------------------------------
/*function4
name: IsBetween
pass by reference
is parameter one between parameters two (low) and three (high) (template type)
if parameter two and three do not make a valid range throw "Invalid range"
store the result (bool) in parameter 4*/
template <class T>
void IsBetween(T one,T two, T three,bool  & result){
    LOG (INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
    LOG (INFO) << "Start Params: " << one << ", " << two << ", " << three <<", " << result << endl;
    if( (two <= one) && (three >= one) ){
    result = true;
    LOG (INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
    LOG (INFO) << "End Params: " << one <<", " << two <<", "<< three << ", "<< "true" << endl;
    }else if( (one >= three) && (one >=two) ){
    result = false;
    LOG (INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
    LOG (INFO) << "End Params: " << one <<", " << two <<", "<< three << ", "<< "false" << endl;
    }else{
    LOG (INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
    LOG (INFO) << "End Returning: " << "Out Of Range" << endl;
    throw "Invalid Range";
    }
}




