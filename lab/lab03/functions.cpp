#include "functions.h"

// put your function bodies here

//TRIPLEINT FUNCTIONS
int  TripleIntPBV ( const int val1 ){
    
    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
    
    return val1 * 3;
}

void TripleIntPBP ( int * val1 ){

    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    *val1 = (*val1) *3;

    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
}

void TripleIntPBR ( int & val1 ){
    
    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    val1 *=3;
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;

}  

//SWAPINT FUNCTIONS
void SwapIntPBP (int * val1,int *val2){
    
    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    int temp;
    temp = *val1;
    *val1 = *val2;
    *val2 = temp;
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;

}

void SwapIntPBR (int & val1,int &val2){

    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    int temp;
    temp = val1;
    val1 = val2;
    val2 = temp;
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;

}

//LARGER FUNCTIONS
int  LargerPBV ( int val1, int val2 ){

    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    if (val1>val2){
        LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
        return val1;
    }else{
        LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ <<endl;
    return val2;
    }
}

void LargerPBP ( int val1, int val2,int * val3 ){
    
    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    if (val1 > val2){
    *val3 = val1;    
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
    }else{
    *val3 = val2; 
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
    }
}

void LargerPBR( int val1, int val2,int & val3 ){

    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    if (val1>val2){
        val3 = val1;
    }else{
        val3 = val2;
    }
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
}



