#include <iostream>
#include"2Lab9.h"
using namespace std;
A::A(const char *ch){
    int len{};
    while(ch[len]!='\0'){
        len++;
    }
    cptr=new char[len+1];
    int i{};
   for(; i<len; i++){
    cptr[i]=ch[i];
   }
   cptr[len]='\0';
}
void A::print(){

 cout<<"Cptr = ";
 for (int i{}; cptr[i] != '\0'; i++){
        cout <<cptr[i];
 }
    cout << endl;
}
A::~A(){
    delete[]cptr;
}