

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
    double totalPay{};
    for (int i = 0; i < 3; i++)
    {
        employees[i]->display();
        totalPay += employees[i]->calculatemonthlysalary();
    }
    cout << "total company pay:Rs."<<totalPay<<endl;
    return 0;
}