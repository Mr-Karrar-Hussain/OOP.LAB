#include"commission_B_employ.h"
  c_employ::c_employ(double sl,double ts,Mystring id,Mystring str):employs(id,str){
    salary=sl;
    totalsales=ts;
  }
   double c_employ::calculatemonthlysalary(){
    return salary+totalsales*10/100;
   }
   Mystring c_employ::employeecategry(){
    return "Commission Base employ ";
   }
   void c_employ:: display(){
     cout<<"Employ ID: " <<getID()<<endl;
    cout<<"Employ Name: " <<getname()<<endl;
    cout<<"Monthly Salary: "<<calculatemonthlysalary()<<endl;
    cout<<"Employ Category: "<<employeecategry()<<endl;
   }