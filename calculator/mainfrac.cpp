#include <iostream>
#include "Fraction.h"
using namespace std;
  int main() {
    Fraction f1(1, 2); 
    Fraction f2(3, 4); 
    Fraction f3;      
    cout << "Fraction 1: ";
    f1.print();
    cout << "Fraction 2: ";
    f2.print();
    f3.setNumerator(4);
    f3.setDenominator(8); 
    cout << "Fraction 3 (after setting 4/8): " << f3.getNumerator() << "/" << f3.getDenominator() << endl;
    Fraction sum = f1.add(f2);
    cout << "f1 + f2 = ";
    sum.print();
    Fraction diff = f1.minus(f2);
    cout << "f1 - f2 = ";
    diff.print();
    Fraction prod = f1.multiply(f2);
    cout << "f1 * f2 = ";
    prod.print();
    Fraction quot = f1.divide(f2);
    cout << "f1 / f2 = ";
    quot.print();
    return 0;
}