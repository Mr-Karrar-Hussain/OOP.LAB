#include<iostream>
#include"problem1.h"
using namespace std;
int main(){
    Name name1{"object" ,'O' , "programming"};
    Name name2{name1};
    name2.print();
    cout<<endl;
    Name name3{"certifield",'F',"Programming"};
    name3.print();
    cout<<endl;
    name3=name2;
    name3.print();
    cout<<endl;
    return 0;
}