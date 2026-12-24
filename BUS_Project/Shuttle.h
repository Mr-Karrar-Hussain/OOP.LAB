#ifndef Shuttle_h
#define Shuttle_h
#include<iostream>
#include"Mystring.h"
using namespace std;
class Shuttle
{
    private:
    Mystring ID{};
    int seatcapcity{};
    int CPassengers{};
    public:
    Shuttle(Mystring,int,int);
    Shuttle(Mystring ,int);
    bool  hasseat();
    bool addpassanger();
    void  setpassanger(int);
    int getpassanger()const;
    int getseatcapacity()const;
    Mystring getID()const;
    ~Shuttle();
};
#endif