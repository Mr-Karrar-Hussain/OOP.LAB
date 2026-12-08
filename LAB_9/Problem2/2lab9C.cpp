#include<iostream>
#include"2Lab9C.h"
using namespace std;
C::C(const char* ch1, const char* ch2, const char* ch3):A(ch1),B(ch2){
    int len{};
    while(ch3[len]!='\0'){
        len++;
    }
    int i{};
    for(;i<len; i++){
        cptr[i]=ch3[i];
    }
    cptr[i]='\0';
}
void C:: print(){
    A::print();
    B::print();
    cout<<"Cptr = ";
    for (int i{}; cptr[i] != '\0'; i++){
        cout<<cptr[i];
    }
    cout<<endl;
}
C::~C(){
    delete[]cptr;
}
