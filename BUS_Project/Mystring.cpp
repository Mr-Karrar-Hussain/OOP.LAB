#include<iostream>
#include"Mystring.h"
using namespace std;
Mystring::Mystring(){
    str=nullptr;
    size=0;
    str=new char[1];
}
int Mystring:: length(const char *str)const{
int len{};
for(; str[len]!='\0';len++);
return len;
}
void Mystring::copy(char*&dest, const char* src){
   int len=length(src);
    dest = new char [len+1];
    int i{};
    for(; i<len;i++){
        dest[i]=src[i];
    }
    dest[i]=src[i];
}
Mystring::Mystring(const char *_str){
    size=length(_str);
copy(str,_str);
}
Mystring::Mystring(const Mystring& obj){
    size=obj.size;
    copy(str,obj.str);
}
int Mystring::getsize()const {
    return size;
}
const char* Mystring::getstr()const {
    return str;
}
 Mystring& Mystring:: operator=(const Mystring &obj){
    if(this!=&obj){
        delete[]str;
        size =obj.size;
        copy(str,obj.str);
    }
    return *this;
 }
     Mystring Mystring:: operator+(const Mystring & obj){            
     Mystring result;
     delete[] result.str; 
      result.size = size +obj.size;                    
     result.str = new char[ result.size+1];
      for (int i = 0; i < size; i++) {
            result.str[i] = str[i];
        }
     for (int j = 0; j <= obj.size; j++){         
        result.str[size+ j] = obj.str[j];
     }
     result.str[result.size] = '\0';
     return result;
     }
     bool Mystring::operator==(const Mystring &obj)const{
      if(size!=obj.size){
        return false;
      }
      for(int i{}; i<size; i++){
        if(str[i]!=obj.str[i] ) return false;
      }
      return true;
     }
     bool Mystring::operator<(const Mystring&obj)const{
       
        int i{};
        while(str[i]!='\0'&&obj.str[i]!='\0'){
            if(str[i]<obj.str[i]) return true;
            if(str[i]>obj.str[i]) return false;
            i++;
        }
        return size<obj.size;
     }
    bool Mystring::operator>(const Mystring& obj)const{
        
          int i{};
        while(str[i]!='\0'&&obj.str[i]!='\0'){
            if(str[i]<obj.str[i]) return true;
            if(str[i]>obj.str[i]) return false;
            i++;
        }
        return size>obj.size;
    }
    char& Mystring::operator[](int n){
        return str[n];
    }
   
Mystring& Mystring::operator+=(const Mystring &obj){
    int len =size+obj.size;
  char *temp=new char[len+1];
  for(int i{}; i<size; i++){
     temp[i]=str[i];
  }
  for(int j{};j<obj.size ;j++){
    temp[size+j]=obj.str[j];
  }
  temp[len]='\0';
  delete[]str;
  str=temp;
  size=len;
  return *this;
}
void Mystring::inputString(const char*str1){
    int len{};
    while(str1[len]!='\0'){
        len++;
    }
    delete[]str;
    str=new char[len+1];
    for(int i{}; i<len; i++){
        str[i]=str1[i];
    }
}
istream& operator>>(istream & in, Mystring & obj){
 char buffer[1000];
 in>>buffer;
//  in.getline(buffer,1000);
 obj.inputString(buffer);
 return in;
}
ostream& operator<<(ostream& out,const Mystring &obj){
return out<<obj.getstr();
}
bool Mystring::operator<=(const Mystring& other) const
{
    const char* a = (str != nullptr) ? str : "";
    const char* b = (other.str != nullptr) ? other.str : "";
    return strcmp(a, b) <= 0;
}
Mystring::~Mystring(){
    delete[]str;
}

