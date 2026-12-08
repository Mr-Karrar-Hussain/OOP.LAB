#ifndef problem1_h
#define problem1_h
#include<iostream>
#include"problem1.h"
using namespace std;
class Name
{
    private:
    char *firstname{};
    char middlename{};
    char *lastname{};
    int length(const char* );
    void copy(char*&,const char *);
    public:
    Name(const char*,char, const char*);
     Name(const Name& );
    Name& operator=(const Name& );
   virtual  void print()const;
   virtual ~Name();
    
};
#endif