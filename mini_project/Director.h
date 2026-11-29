#ifndef Director_h
#define Director_h
#include<iostream>
#include"employee.h"
#include"manager.h"
using namespace std;
class Director : public manager
{
    int Shares{};
    public:
    Director(int,int ,int ,int ,int);
     void print() const;
    int calculateSalary() const;
    ~Director();
};
#endif
ostream& operator<<(ostream&, const Director &);
