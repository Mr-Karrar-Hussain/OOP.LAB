#ifndef title_h
#define title_h
#include"problem1.h"
#include<iostream>

using namespace std;
class TitleName: public Name
{
 char *title{};
 public:
TitleName(const char*,const char*,char,const char*);
TitleName(const TitleName &);
void setTitle(const char*);
virtual void print() const;
virtual ~TitleName();
};
#endif