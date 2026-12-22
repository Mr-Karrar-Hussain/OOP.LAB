#ifndef full_T_employ_h
#define full_T_employ_h
#include"Mystring.h"
#include"Employ.h"
class F_employ:public employs
{
    double monthlysalary{};
    public:
  F_employ(double,Mystring,Mystring);
  double getmonthlysalary();
   double calculatemonthlysalary()override;
    Mystring employeecategry()override;
   void display() override;
 };
 #endif