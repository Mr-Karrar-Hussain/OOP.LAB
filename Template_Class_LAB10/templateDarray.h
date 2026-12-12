
#ifndef template1_h
#define template1_h
#include<iostream>
using namespace std;

template<typename T>
class Darray 
{
    private:
    T *arr{};
    int size{};
    int capacity{};
    public:
    Darray();
    void push_back(T);
    Darray(const Darray&);
    Darray& operator=(const Darray &);
    int getsize()const;
    int getcapacity()const;
    T& operator[](int);
    const T& operator[](int) const;
 ~Darray();
};
template<typename T>
ostream& operator<<(ostream& out, const Darray<T>& array);
#endif
template <typename T>
Darray<T>::Darray()
{
    arr = nullptr;
    size = 0;
    capacity = 0;
}
template<typename T>
Darray<T>::Darray(const Darray&obj){
size=obj.size;
capacity=obj.capacity;
if(arr!=nullptr){
    arr=new T[capacity];
}
for(int i{}; i<size; i++){
    arr[i]=obj.arr[i];
}
}
template<typename T>
Darray<T>& Darray<T>::operator=(const Darray& obj)
{
    if (this != &obj){
        delete[] arr;
        size = obj.size;
        capacity = obj.capacity;
        arr = (capacity > 0) ? new T[capacity] : nullptr;
        for (int i = 0; i < size; i++){
            arr[i] = obj.arr[i];
        }
    }
    return *this;
}
template<typename T>
void Darray<T>::push_back(T value)
{
    if (size == capacity){
        int newCapacity;
        if (capacity == 0){
            newCapacity = 1;
        }
        else{
            newCapacity = capacity * 2;
        }
        T* newArr = new T[newCapacity];
        for (int i = 0; i < size; i++){
            newArr[i] = arr[i];
        }
        delete[] arr;
        arr = newArr;
        capacity = newCapacity;
    }
    arr[size] = value;
    size++;
}
template<typename T>
int Darray<T>::getsize() const
{
    return size;
}
template<typename T>
int Darray<T>::getcapacity() const
{
    return capacity;
}
template<typename T>
T& Darray<T>::operator[](int index)
{
    return arr[index];
}
template<typename T>
const T& Darray<T>::operator[](int index) const
{
    return arr[index];
}
template<typename T>
ostream& operator<<(std::ostream& out, const Darray<T>& array)
{
    for (int i{}; i <array.getsize(); i++){
        out<< array[i]<<' ';
    }
    return out;
}
template<typename T>
Darray<T>::~Darray()
{
    delete[] arr;
}
// String class

#ifndef String_H
#define String_H

#include <iostream>
using namespace std;

class String
{
    char *str;
    int length;

public:
    String();
    String(const char *);
    String(const String &);
    void copyString(char *&destination, const  char *source);
    const char* getString() const;
  String& operator=(const String &);
    bool operator<(const String &) const;
    String operator+(const String &) const;
    ~String();
};

ostream& operator<<(ostream& out, const String &obj);
#endif


void String::copyString(char *&destination, const char *source)
{
    int i = 0;
    while (source[i] != '\0')
    {
        destination[i] = source[i];
        i++;
    }
    destination[i] = '\0';
}

String::String()
{
    length = 0;
    str = new char[1];
    str[0] = '\0';
}

String::String(const char *source)
{
    length=0;
    while (source[length] != '\0')
    {
        length++;
    }
    str = new char[length + 1];
    copyString(str, source);
}

String::String(const String &source)
{
    length = source.length;
    str = new char[length + 1];
    copyString(str, source.str);
}

String::~String()
{
    delete[] str;
}

const char* String::getString() const
{
    return str;
}

String& String::operator=(const String &source)
{
    if (this != &source)
    {
        length = source.length;
        delete[] str;
        str = new char[length + 1];
        copyString(str, source.str);
    }
    return *this;
} 

bool String::operator<(const String &source) const
{
    int i{0};
    while (str[i] != '\0' && source.str[i] != '\0')
    {
        if (str[i] < source.str[i])
            return true;
        if (str[i] > source.str[i])
            return false;
        i++;
    }

    return str[i] == '\0' && source.str[i] != '\0';
} 

String String::operator+(const String &source) const
{
    String result;
    delete[] result.str;
    result.length = length + source.length;
    result.str = new char[result.length + 1];
//    String:: copyString(result.str, str);
    for (int i = 0; i < source.length; i++)
    {
        result.str[length + i] = source.str[i];
    }
    result.str[result.length] = '\0';

    return result;
}

ostream& operator<<(ostream& os, const String& s)
{
    os << s.getString()<<' ';
    return os;
}


// 

#ifndef fraction_H
#define fraction_H
#include<iostream>
using namespace std; 

class Fraction{
    private: 
    int numenator{};     
    int denominator{1};  
    public:
    Fraction();
    Fraction(int ,int);
    int getNumerator() const;
    int getDenominator() const;
    void setNumerator(int);           
    void setDenominator(int);        
    Fraction add(const Fraction& ) const;       
    Fraction minus(const Fraction&) const;        
    Fraction multiply(const Fraction&) const;     
    Fraction divide(const Fraction&) const;
    void print() const;       
};
#endif

Fraction::Fraction():numenator(0),denominator(1)
{
}

Fraction::Fraction(int n, int d)
{
     numenator=n,
     denominator=(d== 0?1:d);
}

int Fraction::getNumerator() const {
    return numenator;
}

int Fraction::getDenominator() const {
    return denominator;
}

void Fraction::setNumerator(int n) {
    numenator=n;
}

void Fraction::setDenominator(int d) {
    if (d!=0) {
        denominator= d;
    }
}

Fraction Fraction::add(const Fraction& f) const {
    return Fraction(
        numenator *f.denominator +f.numenator* denominator,
        denominator* f.denominator
    );
}

Fraction Fraction::minus(const Fraction& f) const {
    return Fraction(
        numenator *f.denominator- f.numenator* denominator,
        denominator *f.denominator
    );
}

Fraction Fraction::multiply(const Fraction& f) const {
    return Fraction(
        numenator* f.numenator,
        denominator *f.denominator
    );
}

Fraction Fraction::divide(const Fraction& f) const {
    if (f.numenator == 0) {
        cout << "Error: Cannot divide by zero fraction." << endl;
        return Fraction();
    }
    return Fraction(
        numenator * f.denominator,
        denominator * f.numenator
    );
}

void Fraction::print() const {
    cout<<numenator<<"/"<<denominator<<endl;
}
ostream & operator<<(ostream& out,const Fraction &obj){
    out<<obj.getNumerator()
    <<"/"<<obj.getDenominator();
    return out;
}