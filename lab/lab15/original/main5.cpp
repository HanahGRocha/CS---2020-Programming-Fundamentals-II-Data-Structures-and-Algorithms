#include <random>
#include <algorithm>
#include "cmpslib19.h"

// INCLUDE THE LIBRARY FOR THE LOGGING FUNCTIONS AND THE MACRO TO INITIALIZE IT
#include "easylogging++.h"
INITIALIZE_EASYLOGGINGPP


#include "Rectangular_Prism.h"
#include "Cube.h"


int main()
{
    InitializeLogger("main5.log");



    Shape* shapearray[6];
    shapearray[0] = new Shape;
    shapearray[1] = new Line(5);
    shapearray[2] = new Square(5);
    shapearray[3] = new Cube(5);
    shapearray[4] = new Rectangle(5,10);
    shapearray[5] = new Rectangular_Prism(5,10,15);

    std::srand ( unsigned ( std::time(0) ) );
    std::random_shuffle(shapearray, shapearray+6);

    for (int loop=0; loop < 6; loop++)
    {
        /*
           what type is  shapearray[loop]
           it could be any of the 6 disparate types

           so add contions like so for the differnt types
           */
        if (shapearray[loop]->shape_type == 0)
        {
            cout << ((Shape *)shapearray[loop])->ToString() << endl;
        }
        if (shapearray[loop]->shape_type == 1)
        {
            cout << ((Line *)shapearray[loop])->ToString() << endl;
        }
        if (shapearray[loop]->shape_type == 2)
        {
            cout << ((Square *)shapearray[loop])->ToString() << endl;
        }
        if (shapearray[loop]->shape_type == 3)
        {
            cout << ((Cube *)shapearray[loop])->ToString() << endl;
        }
        if (shapearray[loop]->shape_type == 4)
        {
            cout << ((Rectangle *)shapearray[loop])->ToString() << endl;
        }
        if (shapearray[loop]->shape_type == 5)
        {
            cout << ((Rectangular_Prism *)shapearray[loop])->ToString() << endl;
        }
    }

    for (int loop=0; loop < 6; loop++)
    {
        /*
           what type is  shapearray[loop]
           it could be any of the 6 disparate types

           so add contions like so for the differnt types
           */
        LOG(INFO) << "\n\n deleteing shape\n";
        if (shapearray[loop]->shape_type == 0)
        { 
            delete ((Shape*)shapearray[loop]);
        }
        if (shapearray[loop]->shape_type == 1)
        {
            delete ((Line*)shapearray[loop]);
        }
        if (shapearray[loop]->shape_type == 2)
        {
            delete ((Square*)shapearray[loop]);
        }
        if (shapearray[loop]->shape_type == 3)
        {
            delete ((Cube*)shapearray[loop]);
        }
        if (shapearray[loop]->shape_type == 4)
        {
            delete ((Rectangle*)shapearray[loop]);
        }
        if (shapearray[loop]->shape_type == 5)
        {
            delete ((Rectangular_Prism*)shapearray[loop]);
        }
    }

    return  0;
}

