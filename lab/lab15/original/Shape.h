
#pragma once
#include "cmpslib19.h"

class Shape{
    public:
        int shape_type;
        Shape()
        {
            LOG(INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
            shape_type = 0;
            LOG(INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
        }
        ~Shape()
        {
            LOG(INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
        }
        double Area()
        {
            LOG(INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: " << "0" << endl;
            return 0;
        }
        double Volume()
        {
            LOG(INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: " << "0" << endl;
            return 0;
        }
        string ToString()
        {
            LOG(INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
            ostringstream print;
            print << "Shape: " << endl;
            print << "Area: " << Area() << endl;
            print << "Volume: " << Volume() << endl;
            LOG(INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: " << print.str() << endl;
            return print.str();
        }
};
