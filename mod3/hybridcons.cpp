#include<iostream>
using namespace std;
class A{
private:
int x;

public:

  A(){

  }
  A(int a){
    x=a;
    
  }
  int getx(){
    return x;
  }
  ~A(){

  }
  
};
class B:virtual public A{
    private:
    int y;
    public:
B(){

}
B(int a,int b):A(a){
    y=b;
}
int gety(){
    return y;
  }
  ~B(){

  }

};
class C:virtual public A{
private:
int z;
public:
C(){

}
C(int c){
    z=c;
}
int getz(){
    return z;
  }
  ~C(){

  }
};
class D:public B,public C{
    private:
    int zz;
    public:
     D(){

     }
     D(int a,int b,int c,int d):A(a),B(a,b),C(c){
        zz=d;
     }
void sum(){
    cout<<getx()+gety()+getz()+zz;
}
   ~D(){

   } 
    
};
int main(){
    D d(10,20,30,40);
    d.sum();
    
    
   
}