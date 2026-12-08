#ifndef A_h
#define A_h
#include <iostream>
using namespace std;
class A {
   int ANum{};
   protected:
  virtual   void print() {
           cout << "ANum  =  "
    << ANum << endl;
     }
public:
 A(int num){
   ANum=num;
 }
};
class B {
   char BChar{};
   protected:
        void print() {
           cout << "BChar  =  "
               << BChar << endl;
     }  
public:
B(char ch){
   BChar=ch;
}

};
class C: public A, public B {
   double CDouble{};
   public:
    virtual  void print(){
      A::print();
      B::print();
      cout<<"CDouble = "<<CDouble<<endl;
       
    }
  C(char ch,int num ,double dou):B(ch),A(num){
   CDouble=dou;
  }
};
#endif