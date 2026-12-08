#include<iostream>
#include"Fullname.h"
#include"title.h"
using namespace std;
fullname::fullname(const char* _title,const char* first, char middle,const char* last,const char*_fname):TitleName(_title,first,middle,last)
{
    int len{};
    while(_fname[len]!='\0'){
        len++;
    }
    F_name=new char[len+1];
    int i{};
    for(; i<len; i++){
        F_name[i]=_fname[i];
    }
    F_name[i]='\0';
}
fullname::fullname(const fullname &obj):TitleName(obj)
{
    int len{};
    for(;obj.F_name[len]!='\0';len++);
    
     F_name=new char[len+1];
    int i{};
    for(; i<len; i++){
        F_name[i]=obj.F_name[i];
    }
    F_name[i]='\0';
}
void fullname::sethonour(const char * str){
    int len{};
    for(;str[len]!='\0';len++);
    delete[]F_name;
     F_name=new char[len+1];
    int i{};
    for(; i<len; i++){
        F_name[i]=str[i];
    }
    F_name[i]='\0';
}
void fullname::print()const{
    TitleName::print();
    cout<<F_name<<' ';
}
fullname::~fullname(){
    delete[]F_name;
    cout<<"FullName D"<<endl;
}