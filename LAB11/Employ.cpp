#include"Employ.h"
employs::employs(Mystring id,Mystring str){
    ID=id;
    name=str;
}
Mystring employs:: getID(){
return ID;
}
Mystring employs:: getname(){
return name;
}

double employs::calculatemonthlysalary(){
    return 0.0;
}
Mystring employs::employeecategry(){
    return "Employ";
}
void employs::display(){
    cout<<"Employ ID: " << ID << endl;
    cout<<"Employ Name: " << name << endl;
    cout<<"Monthly Salary: "<<calculatemonthlysalary() << endl;
    cout<<"Employ Category: "<<employeecategry() << endl;
}
employs::~employs(){
    
}