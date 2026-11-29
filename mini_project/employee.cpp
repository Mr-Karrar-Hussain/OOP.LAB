#include<iostream>
#include"employee.h"
#include"manager.h"
#include"Director.h"
using namespace std;
employee::employee (int id,int salary ){
    ID=id;
    Salary=salary;
}

void employee::print() const{
    cout<<"id of employee="<<ID<<endl;
    cout<<" slary of employee ="<<Salary<<endl;
}

int employee::calculateSalary() const{
    return Salary;
}
employee :: ~employee(){
    cout<<"employee destructor \n";
}

ostream& operator<<(ostream& os, employee& other){
    return os<<other.calculateSalary();
}