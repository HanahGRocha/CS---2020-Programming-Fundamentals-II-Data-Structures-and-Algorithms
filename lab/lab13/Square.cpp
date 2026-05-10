#include "Square.h"

/*
put the class and function protypes in your Square.h
and put the function bodies here
*/

Square::Square()
{
    LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
    length = 0;
    LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
}

Square::Square(double sideLength)
{
    LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
    SetLength(sideLength);
    LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
}

Square::~Square()
{
    LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
    LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
}

void Square::SetLength(double sideLength)
{
    LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
    if(sideLength < 0)
    {
        sideLength = 0;
    }else
    {
        length = sideLength;
    }
    LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
}

double Square::Area()
{
    LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
    LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
    return length * length;
}

string Square::ToString()
{
    LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
    ostringstream print;
    print << "Square:"; 
    print << "Length = ";
    print << length; 
    print << ", Area = "; 
    print << Area(); 
    LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
    return print.str();
}


