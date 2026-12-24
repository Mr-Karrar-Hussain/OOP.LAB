#include"prepaidpass.h"
prepaidclass::prepaidclass(double initialbalance, double costride ,Mystring id,Mystring student,bool isactive)
:pass(id,student,isactive){
balance=initialbalance;
costperride=costride;
}
double prepaidclass::getbalance() const {
 return balance; 
 }
  bool prepaidclass::addfunds(double amount) {
    if (amount <= 0) return false;
    balance += amount;
    return true;
}
bool prepaidclass::canboard()  {
    return getactive() && balance >= costperride;
}
void prepaidclass::Recorded() {
    if (canboard()) {
        balance -= costperride;
    }
}