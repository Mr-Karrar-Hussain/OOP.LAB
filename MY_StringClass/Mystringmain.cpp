
#include <iostream>
#include "Mystring.h"
using namespace std;

int main(){
    cout << "\n Default Constructor \n";
    Mystring s1;
    cout << "s1: " << s1 << endl;
    cout << "\n Parameterized Constructor \n";
    Mystring s2("Karrar");
    Mystring s3("Hussain");
    cout << "s2:" << s2 << endl;
    cout << "s3:" << s3 << endl;
    cout << " Copy Constructor\n ";
    Mystring s4(s2);
    cout << "s4: " << s4 << endl;
    cout << "\n Get String \n";
    cout << "String of s2: " << s2.getstr() << endl;
    cout << "\n Assignment Operator \n";
    Mystring s5;
    s5 = s3;
    cout << "s5: " << s5 << endl;
    cout << "\n Concatenation Operator (+) \n";
    Mystring s6 = s2 + s3;
    cout << "s2 + s3: " << s6 << endl;
    cout << "\n Concatenation Assignment (+=) \n";
    s2 += s3;
    cout << "s2 after +=: " << s2 << endl;
    cout << "\n Input String Function \n";
    s1.inputString("Hello World");
    cout << "s1: " << s1 << endl;
    cout << "\n--- Subscript Operator ---\n";
    cout << "First character of s3: " << s3[0] << endl;
    s3[0] = 'h';
    cout << "After changing first character: " << s3 << endl;
    cout << "\n Equality Operator (==) \n";
    Mystring s7("Hello");
    Mystring s8("Hello");
    if (s7 == s8)
        cout << "Both strings are equal\n";
    else
        cout << "Strings are not equal\n";
    cout << "\n Less Than Operator (<) \n";
    Mystring s9("Apple");
    Mystring s10("Banana");
    if (s9 < s10)
        cout << s9 << " is smaller than " << s10 << endl;
    else
        cout << s9 << " is not smaller than " << s10 << endl;
    cout << "\n Greater Than Operator (>) \n";
    if (s10 > s9)
        cout << s10 << " is greater than " << s9 << endl;
    else
        cout << s10 << " is not greater than " << s9 << endl;
    return 0;
}
