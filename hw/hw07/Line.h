/*
   All rights reserved. No part of this document may be reproduced, distributed,   or transmitted in any form or by any means,    including photocopying,             recording, or other electronic or mechanical methods, without the prior         written    permission of the author, Michael Sarr
   */
#pragma once
#include "cmpslib19.h"
#include "Shape.h"

class Line: public Shape{
    protected:
        double length;
    public:
        Line()
        {
            LOG(INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
            length = 0;
        }
        Line(double len)
        {
            LOG(INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
            SetLength(len);
        }
        ~Line()
        {
            LOG(INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
        }
        string ToString()
        {
            LOG(INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
            ostringstream print;
            print << "Line: " << endl;
            print << "Length: " << length << endl;
            print << "Area: " << Area() << endl;
            print << "Volume: " << Volume() << endl;
            LOG(INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
            LOG(INFO) << "Returning: " << print.str() << endl;
            return print.str(); 
        }
        void SetLength(double len)
        {
            LOG(INFO) << "START: " << __PRETTY_FUNCTION__ << endl;
            if(len < 0)
            {
                length = 0;
            }
            else
            {
                length = len;
            }
            LOG(INFO) << "END: " << __PRETTY_FUNCTION__ << endl;
        }    
};
