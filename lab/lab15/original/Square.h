#pragma once
#include "cmpslib19.h"
#include "Line.h"

class Square: public Line {
    public:
        Square()
        {
            LOG(INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
            shape_type = 2;
            LOG(INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
        }
        Square(double length) : Line(length)
        {
            LOG(INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
            shape_type = 2;
            LOG(INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
        }
        ~Square()
        {
            LOG(INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "END: " << __PRETTY_FUNCTION__ << endl;

        }
        string ToString()
        {
            LOG(INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
            ostringstream print;
            print << "Square: " << endl;
            print << "Length: " << length << endl;
            print << "Area: " << Area() << endl;
            print << "Volume: " << Volume() << endl;
            LOG(INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: " << print.str() << endl;
            return print.str();
        }
        double Area()
        {
            LOG(INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
            double area = length * length;
            LOG(INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
            return area;
        }

};
