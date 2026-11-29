#ifndef employee_h
#define employee_h
#include<iostream>
using namespace std;
class employee
{
    int ID{};
    int Salary{};
    public:
    employee(int ,int);
    void print() const;
    int calculateSalary() const;
    ~employee();
};
#endif
ostream& operator<<(ostream&, const employee &);
