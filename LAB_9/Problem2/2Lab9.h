#ifndef A_h
#define A_h
#include <iostream>
using namespace std;
class A {
    char *cptr;
   protected:
  virtual   void print ();
public:
A(const char *);
~A();
};
#endif