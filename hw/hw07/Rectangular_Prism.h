/*
   All rights reserved. No part of this document may be reproduced, distributed,   or transmitted in any form or by any means,    including photocopying,             recording, or other electronic or mechanical methods, without the prior         written    permission of the author, Michael Sarr
   */
#pragma once
#include "cmpslib19.h"
#include "Rectangle.h"

class Rectangular_Prism : public Rectangle{
    protected:
        double depth;
    public:
        Rectangular_Prism() 
        {
            LOG(INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
            depth = 0;
        }
        Rectangular_Prism(double len, double wid, double dep) : Rectangle(len, wid) 
        {
            LOG(INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
            SetDepth(dep);
        }
        void SetDepth(double dep) {
            LOG(INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
            if (dep < 0) {
                depth = 0;
            } else {
                depth = dep;
            }
            LOG(INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
        }
        string ToString()
        {
            LOG(INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
            ostringstream print;
            print << "Rectangular Prism: " << endl;
            print << "Length: " << length << endl;
            print << "Width: " << width << endl;
            print << "Depth: " << depth << endl;
            print << "Area: " << Area() << endl;
            print << "Volume: " << Volume() << endl;
            LOG(INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: " << print.str() << endl;
            return print.str();
        }
        double Area() 
        {
            LOG(INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
            double area;
            area = 2 * (length*width) + 2 * (length * depth) + 2 * (width*depth);
            LOG(INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
            return area;
        }
        double Volume()
        {
            LOG(INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
            double volume;
            volume = depth * Rectangle::Area();
            LOG(INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
            return volume;
        }   
};
