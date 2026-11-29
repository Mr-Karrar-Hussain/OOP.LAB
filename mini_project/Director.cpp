#include<iostream>
#include"employee.h"
#include"manager.h"
#include"Director.h"
using namespace std;
Director::Director(int id , int salary, int tms, int bns, int shr):manager(id,salary,tms,bns){
    Shares=shr;
}
void Director::print()const{
    manager::print();
    cout<<"Shares of director="<<Shares<<endl;
}
int Director::calculateSalary()const{
    return (manager::calculateSalary()+Shares*100);
}
Director::~Director(){
    cout<<"dirctor destructor \n";
}
ostream& operator<<(ostream& os, const Director& obj){
    return os<<obj.calculateSalary();
}