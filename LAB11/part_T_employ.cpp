#include"part_T_employ.h"
 p_employ::p_employ(double hw,double pr,Mystring id,Mystring name):employs(id,name){
 hourworked=hw;
 payementrate=pr;
 }
  double p_employ:: calculatemonthlysalary(){
    return hourworked*payementrate;
  }
   Mystring p_employ::employeecategry(){
    return "Part Time employ ";
   }
    void p_employ:: display(){
    cout<<"Employ ID: " <<getID()<<endl;
    cout<<"Employ Name: " <<getname()<<endl;
    cout<<"Monthly Salary: "<<calculatemonthlysalary()<<endl;
    cout<<"Employ Category: "<<employeecategry()<<endl;
  }
    