#include<iostream>
using namespace std;
class A{
    private:
int x;
protected:
int y;
public:
int z; 
void setData(int a,int b,int c){
    x=a;
    y=b;
    z=c;

}
void GetData(){
    cout<<"x="<<x<<" "<<"y="<<y<<" "<<"z="<<z<<endl;
}



};
class B:public A
{

};
class C:public A
{

};
int main(){
    C c;
    B b;
    c.setData(10,11,12);
    c.GetData();
    b.setData(100,200,300);
    b.GetData();

}