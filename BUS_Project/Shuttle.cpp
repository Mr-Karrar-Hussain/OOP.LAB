#include "Shuttle.h"
Shuttle::Shuttle(Mystring id, int capacity){
    ID=id;
    seatcapcity=capacity;
}
Shuttle::Shuttle(Mystring id, int capacity, int passengers)
{
    ID = id;
    if (capacity>= 0) {
     seatcapcity=capacity;
} else {
     seatcapcity = 0;
}
    if (passengers>=0 && passengers<=seatcapcity)
        CPassengers=passengers;
    else
      CPassengers=0;
}
bool Shuttle::hasseat() {
    return seatcapcity>CPassengers;
}
bool Shuttle::addpassanger(){
    if(seatcapcity>CPassengers){
        CPassengers++;
        return true;
    }
    return false;
}
void Shuttle::setpassanger(int passenger){
    CPassengers=passenger;
}
int Shuttle::getpassanger()const{
    return CPassengers;
}
int Shuttle:: getseatcapacity()const{
    return seatcapcity;
}
Mystring Shuttle::getID()const{
    return ID;
}
Shuttle::~Shuttle(){
}