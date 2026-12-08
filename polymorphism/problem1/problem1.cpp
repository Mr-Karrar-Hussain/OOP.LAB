#include"problem1.h"

int Name::length(const char* str){
    int len{};
    while(str[len]!=0){
        len++;
    }
    return len;
}

void Name::copy(char*& dest, const char* src){
    int len=length(src);
    dest=new char[len+1];
    int i{}; 
    for(;i<len; i++){
        dest[i]=src[i];
    }
    dest[i]='\0';
}
Name::Name(const char* first, char middle, const char* last){
    copy(firstname, first);
    middlename = middle;
    copy(lastname, last);
}
Name::Name(const Name& other)
{
    copy(firstname, other.firstname);
    middlename = other.middlename;
    copy(lastname, other.lastname);
}
Name& Name::operator=(const Name& obj){
    if(this!=&obj){
        char* first{};
        char *last{};
        copy(first,obj.firstname);
        copy(last,obj.lastname);
        delete[]firstname;
        delete[]lastname;
        firstname=first;
        lastname=last;
        middlename=obj.middlename;
    }
    return *this;
}
void Name:: print()const{
cout<<firstname<<' '<<middlename<<' '<<lastname<<' ';
}
Name::~Name(){
    delete[] firstname;
    delete[] lastname;
    cout<<"NAme D"<<endl;
}