#include "cmpslib19.h" // all the special functions provided for use in this class


#include "easylogging++.h"
INITIALIZE_EASYLOGGINGPP



#include "functions.h"


int main()
{
  InitializeLogger("main1.log");


	int iResult;
	double dResult;

	/* Test Function1PBV
	std::cout << "\nTesting Function1PBV\nIs 0 the middle value of -10,0,10 ? :";

	iResult = Function1PBV(-10,0,10);
	if (iResult ==0) 
		std::cout << "Pass" << endl;
	else 
		std::cout << "Fail" << endl;
        */

	// the library ( in cmpslib.h ) function PF has a bool parmmeter and returns the c string "Pass" or "Fail" 
    // so this is the same but shorter

	//4 tests Function1PBV 
    std::cout << "\nTesting Function1PBV\nIs the -10 the  middle value of -10,-50,10 ? :";
	iResult = Function1PBV(-10,-50,10);
	std::cout <<  PF( iResult == -10) << endl;

	std::cout << "\nTesting Function1PBV\nIs the -50 the  middle value of -10,-50,-110 ? :";
	iResult = Function1PBV(-10,-50,-110);
	std::cout << PF(iResult == -50)   << endl;

	std::cout << "\nTesting Function1PBV\nIs the 160 the  middle value of 175,150,160 ? :";
	iResult = Function1PBV(175,150,160);
	std::cout <<  PF( iResult == 160) << endl;

    std::cout << "\nTesting Function1PBV\nIs the 0 the  middle value of 0,0,5 ? :";
    iResult = Function1PBV(0,0,5);
    std::cout <<  PF( iResult == 0) << endl;

	//4 tests Function1PBR
    
    std::cout << "\nTesting Function1PBR\nIs the 3 the  middle value of -10,10,3 ? :";
    Function1PBR(iResult,-10,10,3);
    std::cout << PF(3 == iResult ) << endl;

    std::cout << "\nTesting Function1PBR\nIs the 0 the  middle value of -10,100,0 ? :";
    Function1PBR(iResult,-10,100,0);
    std::cout << PF(0 == iResult) << endl;
    
    std::cout << "\nTesting Function1PBR\nIs the 28 the  middle value of 15,28,80 ? :";
    Function1PBR(iResult,15, 28, 80); 
    std::cout << PF(28 == iResult) << endl;
    
    std::cout << "\nTesting Function1PBR\nIs the 0 the  middle value of 0,0,10 ? :";
    Function1PBR(iResult,0,0,10);
    std::cout << PF(0 == iResult) << endl; 

	//4 tests Function1PBP
    std::cout << "\nTesting Function1PBP\nIs the 6 the  middle value of -10,10,6 ? :";
    Function1PBP(&iResult,-10,10,6);
    std::cout << PF(6 == iResult ) << endl;

    std::cout << "\nTesting Function1PBP\nIs the 50 the  middle value of -10,99,50 ? :";
    Function1PBP(&iResult,-10,99,50);
    std::cout << PF(50 == iResult) << endl;

    std::cout << "\nTesting Function1PBP\nIs the 28 the  middle value of 15,28,80 ? :";
    Function1PBP(&iResult,15, 28, 80);
    std::cout << PF(28 == iResult) << endl;

    std::cout << "\nTesting Function1PBP\nIs the -1 the  middle value of -1,-1,17 ? :";
    Function1PBP(&iResult,-1,-1,17);
    std::cout << PF(-1 == iResult) << endl;

    //4 tests Function2PBV
    std::cout << endl;
    std::cout << "\nTesting Function2PBV\n";
    dResult = Function2PBV(10.3,26.5,-15.7,8.9,16.3);
    std::cout << PF(VeryClose(46.3,dResult)) << endl;

    dResult = Function2PBV(-22.3,126.2,-15.7,38.9,-16.3);
    std::cout << PF(VeryClose(110.8,dResult)) << endl;

    dResult = Function2PBV(-10.3,96.1,95.7,8.2,-46.3);
    std::cout << PF(VeryClose(143.4,dResult)) << endl;

    dResult = Function2PBV(-11.5,7.2,115.7,8.2,-46.3);
    std::cout << PF(VeryClose(73.3,dResult)) << endl;

    //4 tests Function2PBR
    std::cout << endl;
    std::cout << "\nTesting Function2PBR\n";
    Function2PBR(dResult,11.1,2.8,17.9,-87.1,1.5);
    std::cout << PF(VeryClose(-53.8,dResult)) << endl;

    Function2PBR(dResult,19.5,-7.9,-8.1,45.9,6.9);
    std::cout << PF(VeryClose(56.3,dResult)) << endl;

    Function2PBR(dResult,13.6,4.4,8.6,16.1,26.8);
    std::cout << PF(VeryClose(69.5,dResult)) << endl;

    Function2PBR(dResult,12.1,9.0,6.5,16.8,26.8);
    std::cout << PF(VeryClose(71.2,dResult)) << endl;

    //4 tests Function2PBP   
    std::cout << endl;
    std::cout << "\nTesting Function2PBP\n";
    Function2PBP(&dResult,11.1,2.8,17.9,-87.1,1.5);
    std::cout << PF(-53.8 == dResult ) << endl;
    
    Function2PBP(&dResult,19.5,-7.9,-8.1,45.9,6.9);
    std::cout << PF(56.3 == dResult ) << endl;
    
    Function2PBP(&dResult,13.6,4.4,8.6,16.1,26.8);
    std::cout << PF(69.5== dResult ) << endl;
    
    Function2PBP(&dResult,12.1,9.0,6.5,16.8,26.8);
    std::cout << PF(71.2 == dResult ) << endl;

    //3 tests Function3PBP
    std::cout << "\nTesting Function3PBP\n";
    Function2PBP(&dResult,19.5,-7.9,-8.1,45.9,6.9);
    std::cout << PF(VeryClose(56.3,dResult)) << endl;

    Function2PBP(&dResult,13.6,4.4,8.6,16.1,26.8);
    std::cout << PF(VeryClose(69.5,dResult)) << endl;

    Function2PBP(&dResult,12.1,9.0,6.5,16.8,26.8);
    std::cout << PF(VeryClose(71.2,dResult)) << endl;
    
    //3 tests Function3PBR
	double c =100.1;
	double b =200.2;
	double a =300.3;
    
    std::cout << endl;
	std::cout << "\nTesting Function3PBR \n";

	Function3PBR(a,b,c);
	std::cout << PF( (a==100.1) && (b==200.2) && (c==300.3)) << endl; 

    double d =146.7;
    double e =86.9;
    double f =-117.2;
	Function3PBR(d,e,f);
	std::cout << PF( (d==-117.2) && (e==86.9) && (f==146.7)) << endl; 

    double g =692.5;
    double h =101.7;
    double i =301.5;
	Function3PBR(g,h,i);
	std::cout << PF( (g==101.7) && (h==301.5) && (i==692.5)) << endl; 

	return 0;
}

