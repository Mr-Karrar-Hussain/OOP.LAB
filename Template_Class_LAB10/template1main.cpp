#include <iostream>
#include "templateDarray.h"
using namespace std;

int main()
{
    /*Darray<int> a;
    Darray<double> b;
    Darray<String> c;
    Darray<Fraction> d;
    a.push_back(10);
    a.push_back(20);
    b.push_back(2.5);
    b.push_back(3.75);
    c.push_back("Karrar");
    c.push_back("Hussain");
    cout<<a<<endl;
    cout<<b<<endl;
    cout<<c<<' ';
    return 0;*/
      Darray<Fraction> frac1;
    Darray<int> darr1;
    Darray<float> darr3 , darr4;
    Darray<double> darr5 , darr6;
    Darray<String> str1;
    for (int j{}; j < 15; ++j){
       Fraction temp(j+1,j+2);
    	frac1.push_back(temp);
        darr1.push_back(j*2);
         darr3.push_back(j+2.1);
          darr5.push_back(j+2.44);
        str1.push_back("Karrar");
	cout << darr1.getsize() << '\t' << darr1.getcapacity() << endl;
    }
    cout<<darr1<<endl;
    cout<<darr3<<endl;
    cout<<darr5<<endl;
    cout<<frac1<<endl;
    cout<<str1<<endl;
    darr4=darr3;
    darr6=darr5;
    const Darray<Fraction> frac2{frac1};
    const Darray<int> darr2{darr1};
     Darray<String> str2;
    cout << endl;
    for (int j{}; j < 15; ++j){
        str2.push_back("Temoori");
    	cout << str2[j] << " ";
    }
    cout<<endl;
    cout<<darr2<<endl;
    cout<<darr4<<endl;
    cout<<darr6<<endl;
}