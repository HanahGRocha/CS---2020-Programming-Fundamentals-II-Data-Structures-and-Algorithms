#include "cmpslib19.h" // all the special functions provided for use in this class


#include "easylogging++.h"
INITIALIZE_EASYLOGGINGPP


#include "functions.h"

int main()
{
	InitializeLogger("main1.log");


	int iResult;
	double dResult;
    
    //Example done by prof.
	std::cout << "\nTesting Function1PBV\n";
	iResult = Function1PBV(0,-10,10);// does it work when param1 is the middle value
	if (0 == iResult) // always put the constant value on the left hand side of == operator, best practice
		std::cout << "true" << endl;
	else
		std::cout << "false" << endl;
    // the library ( in cmpslib.h ) function PF has a bool parmmeter and returns the c string "Pass" or "Fail"
    //so this is the same code but shorter using the funtion PF
    iResult = Function1PBV(-50,-50,10);// does it work when param2 is the middle value
    std::cout <<  boolalpha << (-50 ==  iResult ) << endl;      // consant value on left of == NOT (iResult == -10)
    //test this function 2 more times
    
    //3 tests for Function1PBV 
    iResult = Function1PBV(36,2,10); //param 3 is middle value
    std::cout << boolalpha << (10 == iResult) << endl;

    iResult = Function1PBV(45,26,0); //param 2 is middle value
    std::cout << boolalpha << (26 == iResult) << endl;

    iResult = Function1PBV(-7,-19,10); //param 1 is middle value
    std::cout << boolalpha << (-7 == iResult) << endl;


	//iResult = Function1PBV(-10,-110,-50);// does it work when param3 is the middle value	
    //iResult = Function1PBV(175,150,150);// what if 2 are the same
	//iResult = Function1PBV(150,150,170);// what if 2 are the same
	
    std::cout << "\nTesting Function1PBR\n";
	Function1PBR(iResult,-10,10,3);
	std::cout << boolalpha << (3 == iResult ) << endl;// 3 is the ONLY correct answer
	// test this function 3 more times

    //3 tests for Function1PBR
    Function1PBR(iResult,-10,100,0); // param 3 is middle value
    std::cout << boolalpha << (0 == iResult) << endl;
    
    Function1PBR(iResult,15, 28, 80); // param 2 is the middle value
    std::cout << boolalpha << (28 == iResult) << endl;

    Function1PBR(iResult,0,0,10); // param 1 is the middle value
    std::cout << boolalpha << (0 == iResult) << endl;

	// Function2 has double parmeters instead of integers
	// comparing doubles can be problematic so there is a helper function in the cmpslib19.h
	// that you should use

	std::cout << "\nTesting Function2PBV\n";
	dResult = Function2PBV(10.1,100.1,10.1,-1.10,100.1);
    std::cout << "NOTE: the function should return 219.3 and it appears to return " <<  dResult <<  endl;
	std::cout <<  boolalpha <<  (219.3 == dResult)  << " ,this is why we dont want to use == to compare doubles here" <<  endl; // this will say fail even if the functtion returns 219.3
	std::cout <<  boolalpha << VeryClose(219.3,dResult)  << " ,this is using the VeryClose function" <<  endl; // so to compare doubles use the function   "bool VeryClose(double, double)"
	// test this function 3 more times using VeryClose


    //3 tests for Function2PBV
    dResult = Function2PBV(10.3,26.5,-15.7,8.9,16.3);
    std::cout << boolalpha << VeryClose(46.3,dResult) << endl;
    
    dResult = Function2PBV(-22.3,126.2,-15.7,38.9,-16.3);
    std::cout << boolalpha << VeryClose(110.8,dResult) << endl;

    dResult = Function2PBV(-10.3,96.1,95.7,8.2,-46.3);
    std::cout << boolalpha << VeryClose(143.4,dResult) << endl;


    std::cout << "\nTesting Function2PBR \n";
	Function2PBR(dResult,100.1,100.1,100.1,100.1,100.1);
	std::cout <<  boolalpha << VeryClose(500.5,dResult) << endl;
	// test function 3 more times

    //3 tests for Function2PBR
    Function2PBR(dResult,11.1,2.8,17.9,-87.1,1.5);
    std::cout <<  boolalpha << VeryClose(-53.8,dResult) << endl;

    Function2PBR(dResult,19.5,-7.9,-8.1,45.9,6.9);
    std::cout <<  boolalpha << VeryClose(56.3,dResult) << endl;

    Function2PBR(dResult,13.6,4.4,8.6,16.1,26.8);
    std::cout <<  boolalpha << VeryClose(69.5,dResult) << endl;

	double c =100.1;
	double b =200.2;
    double a =300.3;
	std::cout << "\nTesting Function3PBR \n";
	Function3PBR(a,b,c);
	// test them to make sure they are sorted now
   	std::cout << boolalpha << (VeryClose(100.1,a)  && VeryClose( 200.2 ,b)  && VeryClose(300.3,c)  ) << endl;
	//test function 2 more times

    //2 tests for Function3PBR
    double d =146.7;
    double e =86.9;
    double f =-117.2;
    Function3PBR(d,e,f);
    std::cout << boolalpha << (VeryClose(-117.2, d)  && VeryClose(86.9 ,e)  && VeryClose(146.7 ,f)  ) << endl;
    
    double g =692.5;
    double h =101.7;
    double i =301.5;
    Function3PBR(g,h,i);
    std::cout << boolalpha << (VeryClose(101.7, g)  && VeryClose(301.5 ,h)  && VeryClose(692.5 ,i)  ) << endl;

	return 0;
}
