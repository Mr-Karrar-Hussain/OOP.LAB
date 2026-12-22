#include"full_T_employ.h"
F_employ::F_employ(double mt, Mystring id,Mystring str):employs(id,str){
   monthlysalary=mt;
}
double F_employ::getmonthlysalary(){
    return monthlysalary;
}
 double F_employ::calculatemonthlysalary(){
    return monthlysalary;
 }
  Mystring F_employ:: employeecategry(){
    return "Full Time employ ";
  }
  void F_employ:: display(){
   cout<<"Employ ID: " <<getID()<<endl;
    cout<<"Employ Name: " <<getname()<<endl;
    cout<<"Monthly Salary: "<<calculatemonthlysalary()<<endl;
    cout<<"Employ Category: "<<employeecategry()<<endl;
  }