#include<iostream>
#include"employee.h"
#include"manager.h"
#include"Director.h"
using namespace std;

manager::manager(int id, int salary, int tms, int bns) : employee(id,salary) {
  teamsize=tms;
  bonus=bns;
}
void manager::print () const{
    employee::print();
    cout<<"team size ="<<teamsize<<" \n bonus = "<<bonus<<endl;

}
int manager::calculateSalary()const{
return (employee::calculateSalary()+bonus);
}
manager::~manager(){
    cout<<"manager destructor call\n";
}
ostream& operator<<(ostream& os, const manager& obj){
    return os<<obj.calculateSalary();
}