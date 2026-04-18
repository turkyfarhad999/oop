#include<iostream>
using namespace std;
class Test{
    public:
    int sum(int a){
        return a;

    }
    double sum(double a){
        return a;
    }
    int sum(int a,int b){
        return a+b;
    }
    double sum(double a,double b){
        return a+b;
    }
    double sum(int a,double b){
        return (double)a+b;
    }
    double sum(double a,int b){
        return a+(double)b;
    }
};
int main(){
    Test t;
    cout<<t.sum(10)<<endl;
    cout<<t.sum(10.55)<<endl;
    cout<<t.sum(10,20)<<endl;
    cout<<t.sum(10.55,45.89)<<endl;
    cout<<t.sum(10.45,12)<<endl;
    cout<<t.sum(10,12.56)<<endl;
   
}