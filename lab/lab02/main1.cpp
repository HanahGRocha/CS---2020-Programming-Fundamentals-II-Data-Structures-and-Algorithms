
#include "cmpslib19.h" // all the special functions provided for this class
#include "easylogging++.h"
INITIALIZE_EASYLOGGINGPP



// put your funtions here
int TripleIntPBV(int & val)
{
    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << "returning " << val*3 <<endl;
    return val * 3;
}

void TripleIntPBR(int & val)
{
    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    val *=3;
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
}

// write the following
int SmallerIntPBV(int val1, int val2){
    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    if (val1<val2){
        LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << "returning " << val1 <<endl;
        return val1;
    }else{
        LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << "returning " << val2 <<endl;
        return val2;
    }
}
void SmallerIntPBR(int val1, int val2, int & result){
    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    if (val1<val2){
        LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << "returning " << val1 <<endl;
        result = val1;
    }else{
        LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << "returning " << val2 <<endl;
        result = val2;
    }
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
}
int LargerIntPBV(int val1, int val2){
    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    if (val1>val2){
        LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << "returning " << val1 <<endl;
        return val1;
    }else{
        LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << "returning " << val2 <<endl;
        return val2;
    }
}
void LargerIntPBR(int val1, int val2, int & result){
    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    if (val1>val2){
        result = val1;
    }else{
        result = val2;
    }
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
}
void SwapInt(int & val1, int & val2){
    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    int temp;
    temp = val1;
    val1 = val2;
    val2 = temp;
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
}



// short version        
//return (val1 < val2) ? val1:val2;



int main()
{
    InitializeLogger("main1.log");
    cout << endl << endl;
    cout <<"Testing TripleIntPBV" << endl;


    /* this is a example of how to test a function
       I call the function 4 times using different values
       then I have a test to make SURE the function works proplerly 
       by calculating the correct value
       */



    int temp=1;
    int res=0;
    res = TripleIntPBV(temp);
    cout << boolalpha << (3 == res) << endl; // (3 == temp) will ONLY be true if the function worked properly
                                             // cout << (3 == res) << endl; // this would print 1 if (3==res) is true and 0 if it is false
                                             // the boolalpha modifier used above makes this come out as 'true' or 'false'

    temp = 3;
    res = TripleIntPBV(temp);
    cout << boolalpha << (9 == res) << endl;// (9 == temp) will ONLY be true if the function worked properly

    temp =0;
    res = TripleIntPBV(temp);
    cout << boolalpha << (0 == res) << endl;// (0 == temp) will ONLY be true if the function worked properly

    temp = -5;
    res = TripleIntPBV(temp);
    cout << boolalpha << (-15 == res) << endl;// (-15 == temp) will ONLY be true if the function worked properly


    cout << endl << endl;
    cout <<"Testing TripleIntPBR" << endl;
    temp=1;
    TripleIntPBR(temp);
    cout << boolalpha << (3 == temp) << endl; // (3 == temp) will ONLY be true if the function worked properly

    temp =3;
    TripleIntPBR(temp);
    cout << boolalpha << (9 == temp) << endl;// (9 == temp) will ONLY be true if the function worked properly

    temp =0;
    TripleIntPBR(temp);
    cout << boolalpha << (0 == temp) << endl;// (0 == temp) will ONLY be true if the function worked properly

    temp = -5;
    TripleIntPBR(temp);
    cout << boolalpha << (-15 == temp) << endl;// (-15 == temp) will ONLY be true if the function worked properly





    cout << endl << endl;
    cout <<"Test SwapInt"<< endl;
    int temp2 =100;
    temp =200;
    SwapInt(temp,temp2);
    cout << boolalpha << ( 100 == temp && 200 == temp2 )  << endl;
    SwapInt(temp,temp2);
    cout << boolalpha << ( 200 == temp && 100 == temp2 )  << endl;

    temp2 =-100;
    temp =-200;
    SwapInt(temp,temp2);
    cout << boolalpha << ( -100 == temp && -200  == temp2 )  << endl;
    SwapInt(temp,temp2);
    cout << boolalpha << ( -200 == temp && -100  == temp2 )  << endl;

    // continue testing the rest of your functions
    // test them 4 times each
    // when testing the Larger or Smaller functions
    // pass in the smaller number as the first parmeter, then the smaller as the second, then with the same value, try with some negative numbers as well  

    // TESTING 4 TIMES: int SmallerIntPBV
    cout << "\nTest SmallerIntPBV" << endl;
    int sResult;
    sResult = SmallerIntPBV(1,10);
    cout << boolalpha << (1 == sResult) << endl;

    sResult = SmallerIntPBV(20,15);
    cout << boolalpha << (15 == sResult) << endl;

    sResult = SmallerIntPBV(6,6);
    cout << boolalpha << (6 == sResult) << endl;

    sResult = SmallerIntPBV(18,-18);
    cout << boolalpha << (-18 == sResult) << endl;

    // TESTING 4 TIMES: void SmallerIntPBR
    cout << "\nTest SmallerIntPBR" << endl;
    SmallerIntPBR(10,20,sResult);
    cout << boolalpha << (10 == sResult) << endl;

    SmallerIntPBR(30,15,sResult);
    cout << boolalpha << (15 == sResult) << endl;

    SmallerIntPBR(9,9,sResult);
    cout << boolalpha << (9 == sResult) << endl;

    SmallerIntPBR(10,-40,sResult);
    cout << boolalpha << (-40 == sResult) << endl;

    // TESTING 4 TIMES: int LargerIntPBV
    cout << "\nTest LargerIntPBV" << endl;
    int lResult;
    lResult = LargerIntPBV(19,9);
    cout << boolalpha << (19 == lResult) << endl;

    lResult = LargerIntPBV(3,29);
    cout << boolalpha << (29 == lResult) << endl;

    lResult = LargerIntPBV(3,3);
    cout << boolalpha << (3 == lResult) << endl;

    lResult = LargerIntPBV(-1,40);
    cout << boolalpha << (40 == lResult) << endl;

    // TESTING 4 TIMES: void LargerIntPBR
    cout << "\nTest LargerIntPBR" << endl;
    LargerIntPBR(47,19, lResult);
    cout << boolalpha << (47 == lResult) << endl;

    LargerIntPBR(5,50, lResult);
    cout << boolalpha << (50 == lResult) << endl;

    LargerIntPBR(7,7, lResult);
    cout << boolalpha << (7 == lResult) << endl;

    LargerIntPBR(-7,12, lResult);
    cout << boolalpha << (12 == lResult) << endl;

    return 0;
}
