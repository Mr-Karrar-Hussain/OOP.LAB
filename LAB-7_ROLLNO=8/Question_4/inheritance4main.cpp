#include<iostream>
#include"inheritance4.h"
using namespace std;
int main(){
	    base d1(100);
	    derived1 d2(10, 20);
	    derived2 d3 (10, 101 ,30);
		derived2 d4{d3};
cout << " d2 :"<<d2 <<"  " <<endl;
cout <<"  d3 :"<< d3 <<endl;
cout<<"   d1 :"<< d1<<endl;
d3.setd2_variable(-12);
d4 = d3;
cout << d4 << endl;

return 0;
}
