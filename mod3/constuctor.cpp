#include<iostream>
using namespace std;
class A{
 private:
 int ax;
 public:
 A(){
   cout<<"empty constructor of A is called!\n";
 }
 A(int a){
    ax=a;
    cout<<" constructor of A is called!\n";
 }
 int showA(){
    return ax;
 }
 ~A(){
    cout<<"Destructor of A is called..\n";
 }
};
class B:public A{
 private:
 int bx;
 public:
 B(){
cout<<"empty constructor of B is called!\n";
 }
 int showB(){
    return bx;
 }
 B(int a,int b):A(a){
    bx=b;
    cout<<" constructor of B is called!\n";
 }
  ~B(){
    cout<<"Destructor of B is called..\n";
 }
};
class C:public B{
 private:
 int cx;
 public:
 int showC(){
    return cx;
 }
 C(){
    cout<<"empty constructor of C is called!\n";
 }
 C(int a,int b,int c):B(a,b){
cx=c;
cout<<" constructor of C is called!\n";
 }
 void sum(){
    cout<<"summation is ="<<showA()+showB()+cx<<endl;
 }
  ~C(){
    cout<<"Destructor of C is called..\n";
 }
};
int main(){
    C c(12,13,15);
    c.sum();
}