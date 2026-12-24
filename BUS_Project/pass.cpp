#include "pass.h"

pass::pass(Mystring id, Mystring name, bool act){
    ID =id;
    studentname =name;
    active =act;
}
void pass::setactive(bool act){
    active = act;
}
bool pass::getactive() const{
    return active;
}
Mystring pass::getstudentname() const{
    return studentname;
}
Mystring pass::getID(){
    return ID;
}
pass::~pass()
{
}