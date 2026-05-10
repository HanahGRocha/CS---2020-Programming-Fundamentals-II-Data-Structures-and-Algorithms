
#include "cmpslib19.h" // all the special functions provided for this class

#include "easylogging++.h"
INITIALIZE_EASYLOGGINGPP



#include "functions.h"


int main()
{
	InitializeLogger("main1.log");


	/*
		 test all your functions here
	 */

    //5 Tests TripleIntPBV
	cout << endl << endl;
	cout << endl;
	cout <<"Testing TripleInt PBV" << endl;
	cout << boolalpha <<(0 == TripleIntPBV(0)      ) << endl;
	cout << boolalpha <<(60 == TripleIntPBV(20)      ) << endl;
	cout << boolalpha <<(15 == TripleIntPBV( 5 )   ) << endl;
	cout << boolalpha <<(-15 == TripleIntPBV( -5 ) ) << endl;
	cout << boolalpha <<(15 == TripleIntPBV( 5.5 ) ) << endl;
    
    //4 Tests TripleIntPBP
	cout <<"\nTesting TripleInt PBP" << endl;
	int temp =0;
	TripleIntPBP(&temp);
	cout << boolalpha <<( 0 == temp ) << endl;
	temp = -5;
	TripleIntPBP(&temp);
	cout << boolalpha <<(-15 == temp  ) << endl;
	temp = 5;
	TripleIntPBP(&temp);
	cout << boolalpha <<( 15 == temp )  << endl;
	temp=5.5;
	TripleIntPBP(&temp);
	cout << boolalpha <<( 15 == temp )  << endl;

	// continue testing the rest of your functions
    
    //4 Tests TripleIntPBR
    cout <<"\nTesting TripleInt PBR" << endl;
    temp=1;
    TripleIntPBR(temp);
    cout << boolalpha << (3 == temp) << endl;

    temp =3;
    TripleIntPBR(temp);
    cout << boolalpha << (9 == temp) << endl;

    temp =0;
    TripleIntPBR(temp);
    cout << boolalpha << (0 == temp) << endl;

    temp = -5;
    TripleIntPBR(temp);
    cout << boolalpha << (-15 == temp) << endl;

    //4 Tests SwapIntPBP
    cout <<"\nTesting SwapInt PBP" << endl;
    temp = 33;
    int temp2 = 77;
    SwapIntPBP(&temp, &temp2);
    cout << boolalpha << ( 77 == temp && 33 == temp2 )  << endl;
    
    SwapIntPBP(&temp, &temp2);
    cout << boolalpha << ( 33 == temp && 77 == temp2 )  << endl;
    
    temp = -90;
    temp2 = -100;
    SwapIntPBP(&temp, &temp2);
    cout << boolalpha << ( -100 == temp && -90 == temp2 )  << endl;
    
    SwapIntPBP(&temp, &temp2);
    cout << boolalpha << ( -90 == temp && -100 == temp2 )  << endl;
    
    //4 Tests SwapIntPBR
    cout <<"\nTesting SwapInt PBR" << endl;
    temp2 =2000;
    temp =1500;
    SwapIntPBR(temp,temp2);
    cout << boolalpha << ( 2000 == temp && 1500 == temp2 )  << endl;
    
    SwapIntPBR(temp,temp2);
    cout << boolalpha << ( 1500 == temp && 2000 == temp2 )  << endl;

    temp2 =-100;
    temp =-200;
    SwapIntPBR(temp,temp2);
    cout << boolalpha << ( -100 == temp && -200  == temp2 )  << endl;
    
    SwapIntPBR(temp,temp2);
    cout << boolalpha << ( -200 == temp && -100  == temp2 )  << endl;

    //4 Tests LargerPBV
    cout <<"\nTesting Larger PBV" << endl;
    int lResult;
    lResult = LargerPBV(19,9);
    cout << boolalpha << (19 == lResult) << endl;

    lResult = LargerPBV(3,29);
    cout << boolalpha << (29 == lResult) << endl;

    lResult = LargerPBV(3,3);
    cout << boolalpha << (3 == lResult) << endl;

    lResult = LargerPBV(-1,40);
    cout << boolalpha << (40 == lResult) << endl;


    //3 Tests LargerPBP
    cout <<"\nTesting Larger PBP" << endl;
    temp = 88;
    temp2 = 189;
    LargerPBP(temp, temp2, &lResult);
    cout << boolalpha << (189 == lResult) << endl;
    
    temp = -90;
    temp2 = -1999;
    LargerPBP(temp, temp2, &lResult);
    cout << boolalpha << (-90 == lResult) << endl;
    
    temp = 0;
    temp2 = 0;
    LargerPBP(temp, temp2, &lResult);
    cout << boolalpha << (0 == lResult) << endl;
    
    temp = 15;
    temp2 = 16;
    LargerPBP(temp, temp2, &lResult);
    cout << boolalpha << (16 == lResult) << endl;

    //3 Tests LargerPBR
    cout <<"\nTesting Larger PBR" << endl;
    LargerPBR(47,19, lResult);
    cout << boolalpha << (47 == lResult) << endl;

    LargerPBR(5,50, lResult);
    cout << boolalpha << (50 == lResult) << endl;

    LargerPBR(7,7, lResult);
    cout << boolalpha << (7 == lResult) << endl;

    LargerPBR(-7,12, lResult);
    cout << boolalpha << (12 == lResult) << endl;

	return 0;
}
