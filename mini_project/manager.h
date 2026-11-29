#ifndef manager_h
#define manager_h
#include<iostream>
#include"employee.h"
using namespace std;
class manager : public employee
{
    int teamsize{};
    int bonus{};
    public:
    manager(int,int,int,int);
    void print() const;
    int calculateSalary()const ;
    ~manager();
};
#endif
ostream& operator<<(ostream&, const manager &);