#ifndef part_T_employ_h
#define part_T_employ_h
#include"Mystring.h"
#include"Employ.h"
class p_employ:public employs
{
    double hourworked{};
    double payementrate{};
    public:
    p_employ(double,double,Mystring,Mystring);
    double calculatemonthlysalary()override;
    Mystring employeecategry()override;
    void  display()override;

};
#endif