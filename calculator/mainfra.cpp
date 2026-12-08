#include <iostream>
#include "Fraction.h"
using namespace std;
  int main() {
    // 1. Objects create karna
    Fraction f1(1, 2); // 1/2
    Fraction f2(3, 4); // 3/4
    Fraction f3;       // Default constructor (0/1)
    cout << "Fraction 1: ";
    f1.print();
    cout << "Fraction 2: ";
    f2.print();
    // 2. Setters aur Getters test karna
    f3.setNumerator(4);
    f3.setDenominator(8); // Automatically simplify ho kar 1/2 ban jayega
    cout << "Fraction 3 (after setting 4/8): " << f3.getNumerator() << "/" << f3.getDenominator() << endl;
    cout << "\n--- Arithmetic Operations ---\n";
    // 3. Addition
    Fraction sum = f1.add(f2);
    cout << "f1 + f2 = ";
    sum.print();
    // 4. Subtraction
    Fraction diff = f1.minus(f2);
    cout << "f1 - f2 = ";
    diff.print();
    // 5. Multiplication
    Fraction prod = f1.multiply(f2);
    cout << "f1 * f2 = ";
    prod.print();
    // 6. Division
    Fraction quot = f1.divide(f2);
    cout << "f1 / f2 = ";
    quot.print();
    return 0;
}