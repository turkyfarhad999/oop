#include<iostream>
using namespace std;
class A{
private:
int x;
int y;
public:
void setData(int x,int y){
this->x=x;
this->y=y;
}
int Sum(){
int s;
s=x+y;
return s;
}
};
int main(){
    A a;
    a.setData(10,12);
    cout<<a.Sum();
}