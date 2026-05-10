#include "Triangle.h"

/*
put your class and function prototypes int the Triangle.h
and put your function bodies here
*/

Triangle::Triangle()
{
    LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
    SetHeight(0);
    LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
}

Triangle::Triangle(double sideLength, double triHeight) : Square(sideLength)
{
    LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
    SetLength(sideLength);
    SetHeight(triHeight);
    LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
}

Triangle::~Triangle()
{
    LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
    LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
}

void Triangle::SetHeight(double triHeight)
{
    LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
    if(triHeight < 0)
    {
        height = 0;
    }else{
        height = triHeight;   
    }
    LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
}

double Triangle::Area()
{
    LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
    LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
    return 0.5 * length * height;
}

string Triangle::ToString()
{
    LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
    ostringstream print;
    print << "Triangle:"; 
    print << " Length = ";
    print << length;
    print << ", Height = "; 
    print << height; 
    print << ", Area = "; 
    print << Area();
    LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
    return print.str();
} 




