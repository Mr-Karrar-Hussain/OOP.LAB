#ifndef commission_B_employ_h
#define commission_B_employ_h
#include"Mystring.h"
#include"Employ.h"
class c_employ:public employs
{
    double salary{};
    double totalsales{};
    public:
    c_employ(double,double,Mystring,Mystring);
    double calculatemonthlysalary()override;
    Mystring employeecategry()override;
    void  display()override;

};
#endif