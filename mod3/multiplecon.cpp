#include<iostream>
using namespace std;
class A{
private:
int x;
protected:
int y;
public:
int z;
 void setDataA(int ax,int ay,int az){
    x=ax;
    y=ay;
    z=az;
    
 }
 void OutA(){
    cout<<x<<" "<<y<<" "<<z<<endl;
 }
};
class B{
private:
int p;
protected:
int q;
public:
int r;
void setDataB(int bp,int bq,int br){
    p=bp;
    q=bq;
    r=br;
    
 }
  void OutB(){
    cout<<p<<" "<<q<<" "<<r<<endl;
 }
};
class C:public A ,public B{

};
int main(){
    C c;
    c.setDataA(10,11,12);
    c.setDataB(13,14,15);
    c.OutA();
    c.OutB();
}