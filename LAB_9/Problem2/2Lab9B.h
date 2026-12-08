#ifndef B_h
#define B_h
#include <iostream>
using namespace std;
class B {
       char* cptr;
   protected:
    virtual  void print ();
public:
B(const char*);
~B();
};
#endif