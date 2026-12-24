#ifndef pass_h
#define pass_h
#include<iostream>
#include"Mystring.h"
#include"Shuttle.h"
using namespace std;
class pass
{
    private:
     Mystring ID{};
    Mystring studentname{};
    bool active{};
    public:
    pass(Mystring,Mystring,bool);
    virtual bool canboard(Shuttle &)=0;
    virtual void Recorded()=0;
    void setactive(bool);
    bool getactive()const;
    Mystring getstudentname()const;
    Mystring getID();

    ~pass();

};
#endif
