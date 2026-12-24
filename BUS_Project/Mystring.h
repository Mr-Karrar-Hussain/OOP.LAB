#ifndef Mystring_H
#define Mystring_H
#include<iostream>
using namespace std;
class Mystring
{
    private:
    char *str;
    int size{};
    int length(const char*)const;
    void copy(char*&, const char*);
    public:
    Mystring();
    Mystring(const char*);
    Mystring(const Mystring&);
    int getsize()const;
    const char* getstr()const;
    Mystring& operator=(const Mystring &);
    Mystring operator+(const Mystring &);
    Mystring& operator+=(const Mystring&);

    void inputString(const char* ) ;
    char & operator[](int );
    bool operator==(const Mystring&)const;
    bool operator<(const Mystring&)const;
    bool operator>(const Mystring&)const;
  bool operator<=(const Mystring& other) const;
  
    ~Mystring();
};
ostream & operator<<(ostream &out, const Mystring &);
istream& operator>>(istream& in,  Mystring & );
#endif