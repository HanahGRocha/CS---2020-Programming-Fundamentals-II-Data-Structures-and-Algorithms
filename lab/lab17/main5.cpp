#include <iostream>
using namespace std;
#include "cmpslib19.h"
#include "easylogging++.h"
INITIALIZE_EASYLOGGINGPP



#include "Queue.h"

int main()
{
 InitializeLogger("main5.log");

    cout << "Line at Bank of Springfield   has a capacity of 5 people\n";

	Queue<string> Queue1(5);
    cout << "Queue is empty, lets call ToString() "<< endl;
	cout << Queue1.ToString() << endl;
    cout << "\nAdd \"Homer\" and call ToString()\n";
	Queue1.enQueue("Homer");	
	cout << Queue1.ToString() << endl;

    cout << "\nAdd \"Marge\" and call ToString()\n";
	Queue1.enQueue("Marge");	
	cout << Queue1.ToString() << endl;


    cout << "\nAdd \"Apu\" and call ToString()\n";
	Queue1.enQueue("Apu");	
	cout << Queue1.ToString() << endl;


    cout << "\nAdd \"Prinicipal Skinner\" and call ToString()\n";
	Queue1.enQueue("Principal Skinner");
	cout << Queue1.ToString() << endl;

    cout << "\nAdd \"Patty\" and call ToString()\n";
	Queue1.enQueue("Patty");
	cout << Queue1.ToString() << endl;


    cout << "\n\nthe queue is now full so lets start to remove\n";
 
    cout << "cashier takes care of " << Queue1.peekFront() << endl;
    Queue1.deQueue();
	cout << Queue1.ToString() << endl;
   
    cout << "cashier takes care of " << Queue1.peekFront() << endl;
    Queue1.deQueue();
	cout << Queue1.ToString() << endl;

    cout << "now lets add some people to the line and see it wrap around to the beginning \n";
    
    cout << "\nAdd \"Selma\" and call ToString()\n";
	Queue1.enQueue("Selma");
	cout << Queue1.ToString() << endl;

    cout << "\nAdd \"Groundskeeper Willy\" and call ToString()\n";
	Queue1.enQueue("Groundskeeper Willy");
	cout << Queue1.ToString() << endl;




}


