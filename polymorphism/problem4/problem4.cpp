#include<iostream>
#include"problem1.h"
#include"title.h"
#include"Fullname.h"
using namespace std;
int main(){
    Name *namearray[3];
    namearray[0]=new Name{"certifield",'F',"Programming"};
    namearray[1]=new TitleName{"Mr.", "certifield",'F',"Programming"};
    namearray[2]=new fullname{"Ms.","certifield",'F',"Programming","failed"};
    for(int i{}; i<3;i++){
        namearray[i]->print();
        cout<<endl;
    }
    // CORRECTION
    for(int i{}; i<3;i++){
        delete namearray[i];
    }
    return 0;
}


    //   here heap memory does not deleted main issue 

//    "certifield",'F',"Programming" is print  3  
// (these are not print {"Mr.", "certifield",'F',"Programming"} and {"Ms.","certifield",'F',"Programming","failed"} 
// because  only base class print function work due to object does not call its print function according to object
//  and we does not use vitual function in base class . so every object call base class 
// therefore  "certifield",'F',"Programming" is print 3 time;)