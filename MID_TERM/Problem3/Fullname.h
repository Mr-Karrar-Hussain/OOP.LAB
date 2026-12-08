#ifndef Fullname_h
#define Fullname_h
#include"title.h"

#include<iostream>
using namespace std;
class fullname:public TitleName
{
    char * F_name{};
    public:
 fullname(const char*,const char*,char,const char*,const char*);
fullname(const fullname &);
void sethonour(const char*);
 virtual void print() const;
virtual ~fullname();
};
#endif