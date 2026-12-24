#ifndef prepaidpass_h
#define prepaidpass_h
#include<iostream>
#include"pass.h"
#include"Shuttle.h"
using namespace std;
class prepaidclass :public pass
{
    private:
    double balance{};
    double costperride{};
    public:
    prepaidclass(double, double,Mystring,Mystring,bool);
    virtual bool canboard();
    virtual void Recorded();
    bool addfunds(double);
    double getbalance()const;
   
    ~prepaidclass();
};
#endif