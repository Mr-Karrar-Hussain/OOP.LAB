#include<iostream>
#include"problem1.h"
#include"title.h"
using namespace std;
int main(){
    TitleName name1{"Mr.","certified",'f',"Programmer"};
     TitleName name2{name1};
     name2.setTitle("Mrs.");
     name1.print();
     cout<<endl;
     name2.print();
     cout<<endl;
     return 0;
}