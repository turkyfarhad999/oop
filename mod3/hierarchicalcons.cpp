#include<iostream>
using namespace std;
class A{
    private:
    int x;
    protected:
    int y;
    public:
    int z;
    A(){
       cout<<"constructor of A is called."<<endl;
    }
    A(int a,int b,int c){
        x=a;
        y=b;
        z=c;
        cout<<"constructor of A is called."<<endl;
    }
    ~A(){
cout<<"destructor of A is called "<<endl;
    }
    void GetData(){
         cout<<"x="<<x<<" "<<"y="<<y<<" "<<"z="<<z<<endl;
    }

};
class B:public A{
    public:
    B(){
  cout<<"constructor of  B is called."<<endl;

    }
    B(int a,int b,int c):A(a,b,c){
        cout<<"constructor of  B is called."<<endl;

    }
    ~B(){
cout<<"destructor of B is called "<<endl;
    }

};
class C:public A{
    public:
    C(){
  cout<<"constructor of  C is called."<<endl;

    }
    C(int a,int b,int c):A(a,b,c){
          cout<<"constructor of C   is called."<<endl;


    }
   ~C(){
cout<<"destructor of C is called "<<endl;
    }

};
int main(){
B b(12,13,14);
b.GetData();
C c(100,200,300);
c.GetData();
}