#include "cmpslib19.h"
#include "easylogging++.h"

template <class T>
class  demo
{
    private:
       T data;
    public:
       T getData()const
       {
           LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
           LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
           LOG(INFO) << "Returning: " << data << endl;
           return data;
       }
       void setData(T input)
       {
           LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
           LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
           data = input;
       }
       friend ostream& operator << (ostream& os, demo& a)
       {
           LOG(INFO) << "Start: " << __PRETTY_FUNCTION__ << endl;
           os << "   sizeof (data) = " << sizeof(a.data)  << endl;
           os << "   data is of type: " << GetClassName(a.data) << endl;
           os << "   data contains: " << a.data  << endl;
           LOG(INFO) << "End: " << __PRETTY_FUNCTION__ << endl;
           return os;       
       }
};


