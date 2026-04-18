#include<iostream>
using namespace std;
class A{
private:
int x;
protected:
int y;
public:
int z;
   void SetData(int a,int b,int c){
        x=a;
        y=b;
        z=c;
   }
   void GetData(){
     cout<<"x="<<x<<" "<<"y="<<y<<" "<<"z="<<z<<endl;
   }
};
class B:virtual public A{

};
class C:virtual public A{

};
class D:public B,public C{

};
int main(){
    D d;
    d.SetData(10,11,12);
    d.GetData();
}