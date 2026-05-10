/*
   All rights reserved. No part of this document may be reproduced, distributed,   or transmitted in any form or by any means,    including photocopying,             recording, or other electronic or mechanical methods, without the prior         written    permission of the author, Michael Sarr
   */
#pragma once
#include "cmpslib19.h"
#include "Line.h"

class Rectangle : public Line{
    protected:
        double width;
    public:
        Rectangle()
        {
            LOG(INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
            width = 0;
        }
        Rectangle(double len, double wid) : Line(len)
        {
            LOG(INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
            SetWidth(wid);
            LOG(INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
        }
        ~Rectangle()
        {
            LOG(INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
        }
        void SetWidth(double wid)
        {
            LOG(INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
            if( wid < 0 )
            {
                width = 0;
            }
            else
            {
                width = wid;
            }
            LOG(INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
        }
        string ToString()
        {
            LOG(INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
            ostringstream print;
            print << "Rectangle: " << endl;
            print << "Length: " << length << endl;
            print << "Width: " << width << endl;
            print << "Area: " << Area() << endl;
            print << "Volume: " << Volume() << endl;
            LOG(INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: " << print.str() << endl;
            return print.str();
        }
        double Area()
        {
            LOG(INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
            double area = length * width;
            LOG(INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
            return area;
        }

};

