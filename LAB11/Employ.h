#ifndef Employ_h
#define Employ_h
#include"Mystring.h"
class employs
{
    Mystring ID{};
    Mystring name{};
    public:
    Mystring getID();
    Mystring getname();
    employs(Mystring,Mystring);
    virtual double calculatemonthlysalary();
   virtual Mystring employeecategry();
    virtual void display();
   virtual ~employs()=0;
};
#endif

