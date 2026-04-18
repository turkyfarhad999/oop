#include<iostream>
using namespace std;
class A{

public:
virtual void  Print(){
cout<<"Inside Print() of class A"<<endl;
}
};
class B:public A{
public:
virtual void Print(){
cout<<"Inside Print() of class B"<<endl;
}
};
int main(){
    A a;
    A *p;
    p=&a;

    p->Print();
    a.Print();
    B b;
    b.Print();
    A *q;
    q=&b;
    q->Print();

}