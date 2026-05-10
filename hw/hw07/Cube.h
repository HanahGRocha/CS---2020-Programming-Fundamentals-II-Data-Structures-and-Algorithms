/*
   All rights reserved. No part of this document may be reproduced, distributed,   or transmitted in any form or by any means,    including photocopying,             recording, or other electronic or mechanical methods, without the prior         written    permission of the author, Michael Sarr
   */
#pragma once
#include "cmpslib19.h"
#include "Square.h"

class Cube: public Square{
    public:
        Cube()
        {
            LOG(INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
        }
        Cube(double len) : Square(len)
        {
            LOG(INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
        }
        ~Cube()
        {
            LOG(INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
        }
        string ToString()
        {
            LOG(INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
            ostringstream print;
            print << "Cube: " << endl;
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
            double area = Square::Area() * 6;
            LOG(INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
            return area;
        }
        double Volume()
        {
            LOG(INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
            double volume = Square::Area() * length;
            LOG(INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
            return volume;
        }
};

