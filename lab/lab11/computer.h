#include "cmpslib19.h"
#include "easylogging++.h"



class Computer
{
    private:
        int cores;
        double processor_speed;
        int drive_size;
        int ram;
        string processor_type;
        static int count; 
    public:
        Computer();

        Computer(int cores, double processor_speed,int drive_size , int ram, string processor_type);

        Computer(const Computer& copy);

        string ToString();

        static int GetCount();

        //friend functions
        friend bool Greater(const Computer& comp1, const Computer& comp2);
        friend bool Less(const Computer& comp1, const Computer& comp2);
        friend bool Equal(const Computer& comp1, const Computer& comp2);


        ~Computer();
};



