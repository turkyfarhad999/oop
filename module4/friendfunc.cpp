#include<iostream>
using namespace std;
 class A{
    private:
    int x;
    public:
    friend void Add( A &a,int val);
    friend void show(A a);
    friend void IncX(A &a,int m);
    friend void DecX(A &a,int n);


 };
 void Add( A &a,int val){
    a.x=val;
 }
 
  void show(A a)
  {
    cout<<a.x<<endl;
  }
  void IncX(A &obj,int m){
    obj.x+=m;
  }
  void DecX( A &object,int n){
    object.x-=n;
  }
 int main(){
 A a;
 Add(a,100);
 show(a);
 IncX(a,100);
 DecX(a,50);
 show(a);
 }