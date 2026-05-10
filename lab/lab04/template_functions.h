#include <iostream>
#include "cmpslib19.h"
#include "easylogging++.h"




// here are copies of GetLarger and GetSmaller for datatype char*
// prior to the creating of the std::string class text could only be stored in arrays of characters
// to compare text in character arrays you need to use the strcmp function
// you do NOT want to use the operators <,>,== because you will be comparing the pointers
// so I created to functions for use with the char* data type
const char * GetLarger (const char* a, const char* b)
{
	LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
	const char *temp = (strcmp(a,b) <= 0) ? b:a;
	LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
	LOG(INFO) << "Returning " << temp << endl;
	return temp;
}

const char * GetSmaller (const char* a, const char* b)
{
	LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
	const char *temp = (strcmp(a,b) >= 0) ? b: a;
	LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
	LOG(INFO) << "Returning " << temp << endl;
	return temp;
}



// return the larger value a or b
// use the > operator to compare a & b
template <class T>
T GetLarger (T a, T b){
	LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    if (a>b){
	    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
	    LOG(INFO) << "Returning " << a << endl;
        return a;
    }else{
	    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
	    LOG(INFO) << "Returning " << b << endl;
        return b;
    }
}


// return the smaller value a or b
// use the < operator to compare a & b
// log the value you will return like the examples 
template <class T>
T GetSmaller (T a, T b){
	LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    if(a<b){
	    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
	    LOG(INFO) << "Returning " << a << endl;
        return a;
    }else{
	    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
	    LOG(INFO) << "Returning " << b << endl;
        return b;
    }

}


// return the larger value a,b or c
// log the value you will return like the examples 
// you only need to call the GetLarger for 2 parameters twice , first with a & b then use that result to compare with c
// DO NOT USE < or > in this function
// we want to use this function to work for ( char * ) or constant c strings too you cant use < or > on them
template <class T>
T GetLarger (T a, T b, T c){
	LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    T result;
    result = GetLarger(a, b);
    result = GetLarger(result, c);
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
	LOG(INFO) << "Returning " << result << endl;
    return result;
}


// return the smaller value a,b or c
// log the value you will return like the examples
// you only need to call the GetSmaller for 2 parameters twice , first with a & b then use that result to compare with c
// DO NOT USE < or > in this function
template <class T>
T GetSmaller (T a, T b, T c){
    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    T result;
    result = GetSmaller(a, b);
    result = GetSmaller(result, c);
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
    LOG(INFO) << "Returning " << result << endl;
    return result;
}


// swap the values in the two parameters passed in
// DO NOT use the "swap" function
template <class T>
void SwapValues( T & a, T & b){
    LOG(INFO) << "Start " << __PRETTY_FUNCTION__ << endl;
    T tempVar;
    tempVar = a;
    a = b;
    b = tempVar;
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
    LOG(INFO) << "Returning " << a << "," << b << endl;
}

// display the text in message
// use cin to read a value into val
template <class T>
void PromptForValue ( string message, T & val){
    LOG(INFO) << "Start " << __PRETTY_FUNCTION__ << endl;
    cout  << message;
    cin   >> val; 

    while(cin.fail()){
        cin.clear();
        cin.ignore(1000000000, '\n');
        cout  <<  message;
        cin   >> val;
    }
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
    LOG(INFO) << "Returning " << val << endl;
}
    

