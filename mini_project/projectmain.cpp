#include<iostream>
#include"employee.h"
#include"manager.h"
#include"Director.h"
using namespace std;

int main() {
    employee e(1, 30000);
    manager m(2, 50000, 5, 10000);
    Director d(3, 80000, 10, 20000, 50);

    e.print();
    m.print();
    d.print();

    cout << "Employee salary: " << e.calculateSalary() << endl;
    cout << "Manager salary: " << m.calculateSalary() << endl;
    cout << "Director salary: " << d.calculateSalary() << endl;

    return 0;
}