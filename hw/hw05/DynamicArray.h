#pragma once
#include "cmpslib19.h"
#include "easylogging++.h"


class DynamicArray
  {
    // private data members
      private:
          string * data;
          int capacity;
    //publc functions
      public: 
          DynamicArray(int val=5);
          DynamicArray(const DynamicArray& variable); 
          ~DynamicArray();
          string ToString();
          string& operator[](int index);
  };
