#include<iostream>
#include"Fullname.h"
#include"title.h"
using namespace std;
int main(){
    fullname name1{"mr.","Certified",'f',"Programmer", "Khagga"};
    fullname name2{name1};
    name2.sethonour("Chaudhary");
    name1.print();
    cout<<endl;
    name2.print();
    cout<<endl;
    return 0;
}