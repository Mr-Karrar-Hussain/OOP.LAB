#include <iostream>
#include"2Lab9B.h"
using namespace std;
B::B(const char* ch){
int len{};
while(ch[len]!='\0'){
    len++;
}
cptr=new char[len+1];
int i{};
for(;i<len;i++){
    cptr[i]=ch[i];
}
cptr[i]='\0';
}
void B::print(){
    cout<<"Cptr = ";
    for (int i{}; cptr[i] != '\0'; i++){
        cout<<cptr[i];
    }
    cout<<endl;
}
B::~B(){
    delete[]cptr;
}