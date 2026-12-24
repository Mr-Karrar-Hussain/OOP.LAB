#ifndef Termclass_h
#define Termclass_h
#include<iostream>
#include"pass.h"
#include"Shuttle.h"
using namespace std;
class Termclass:public pass
{
  private:
Mystring expirdate{};

public:
Termclass(Mystring,Mystring,Mystring,bool);
virtual  bool canboard(Shuttle &);
virtual void Recorded();
 Mystring getexpiredate()const;
 ~Termclass();
};
#endif