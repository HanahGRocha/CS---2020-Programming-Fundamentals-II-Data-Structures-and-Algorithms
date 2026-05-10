#include "computer.h"


// when putting your funcion bodies outside the class.. in a cpp file
// ReturnType Classname::FunctionName(parameters)

int Computer::count = 0; 

string Computer::ToString()
{
    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    ostringstream out; // a temporary stream, use just like you would cout but it stays in memory
                       //memeory usage .. how much ram is required for eacn Compter object.. it is the sum of all the data memebers
    out << "memory usage:" << sizeof(cores) + sizeof(drive_size) + sizeof(processor_speed)
        + sizeof(processor_type) + sizeof(ram) << endl;
    out << processor_speed << " Ghz "      << processor_type << " "
        <<  cores  << " Cores"             << endl
        << drive_size      << " Gb disk"   << endl
        << ram             << " Gb ram"    << endl;

    string temp = out.str(); // put all the text in the stream into a single string
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
    return(temp);
}

Computer::Computer(){
    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    cores = 0;
    processor_speed = 0;
    drive_size = 0;
    ram = 0;
    processor_type = "none";
    count++;
    LOG(INFO) << "Incrementing the count." << endl; 
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
}

Computer::Computer(int cores, double processor_speed,int drive_size , int ram, string processor_type){
    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    this->cores = cores;
    this->processor_speed = processor_speed;
    this->drive_size = drive_size;
    this->ram = ram;
    this->processor_type = processor_type;
    count++;
    LOG(INFO) << "Incrementing the count." << endl; 
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
}

Computer::Computer(const Computer& copy){
    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    this->cores = copy.cores;
    this->processor_speed = copy.processor_speed;
    this->drive_size = copy.drive_size;
    this->ram = copy.ram;
    this->processor_type = copy.processor_type;
    count++;
    LOG(INFO) << "Incrementing the count." << endl; 
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
}

Computer::~Computer(){
    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    count--;
    LOG(INFO) << "Decrementing the count." << endl; 
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
}

int Computer::GetCount(){
    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
    LOG(INFO) << "Returning: " << count << endl;
    return count;
}

bool Greater(const Computer& comp1, const Computer& comp2){
    bool result = (comp1.cores * comp1.processor_speed) > (comp2.cores * comp2.processor_speed);
    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
    LOG(INFO) << "Returning: " << result << endl;
    return result;
}

bool Less(const Computer& comp1, const Computer& comp2){
    bool result = (comp1.cores * comp1.processor_speed) < (comp2.cores * comp2.processor_speed);
    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
    LOG(INFO) << "Returning: " << result << endl;
    return result;
}

bool Equal(const Computer& comp1, const Computer& comp2){
    bool result;
    if ((comp1.processor_speed == comp2.cores) == (comp1.cores * comp2.processor_speed))
    {
        result = true;
    }
	result = false;
    LOG(INFO) << "Start " <<  __PRETTY_FUNCTION__ << endl;
    LOG(INFO) << "End " <<  __PRETTY_FUNCTION__ << endl;
    LOG(INFO) << "Returning: " << result << endl;
    return result;
}










