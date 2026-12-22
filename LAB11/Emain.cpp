

#include <iostream>
#include "Employ.h"
#include "full_T_employ.h"
#include "Part_T_employ.h"
#include "commission_B_employ.h"
using namespace std;
int main()
{
    F_employ e1(1000,"101", "karrar");
    p_employ e2( 600, 8500,"102", "hussain");
   c_employ e3(450, 2000,"103", "temoori");
    employs* employees[3];
    employees[0] = &e1;
    employees[1] = &e2;
    employees[2] = &e3;
    double totalPayroll{};
    for (int i = 0; i < 3; i++)
    {
        cout << "EmployeeID:" << employees[i]->getID() << endl;
        cout << "Name:" << employees[i]->getname() << endl;
        employees[i]->display();
        cout << "salary:Rs." << employees[i]->calculatemonthlysalary() << endl;
        totalPayroll += employees[i]->calculatemonthlysalary();
    }
    cout << "total company payroll:Rs." << totalPayroll << endl;
    return 0;
}