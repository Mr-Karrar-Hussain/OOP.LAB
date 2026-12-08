#ifndef C_h
#define C_h
#include <iostream>
#include"2Lab9.h"
#include"2Lab9B.h"
using namespace std;
class C :public A,public B{
char* cptr;
   public:
   C(const char *,const char*, const char *);
     void print (); 
     ~C();
};
#endif