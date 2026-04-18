#include<iostream>
using namespace std;
class Temp{
    private:
    int temparature;
    public:
    Temp(){
        temparature=16;
    }
    Temp operator ++ (){
       
       temparature=temparature+1;
       
    }
    Temp operator -- (){
       
       temparature=temparature-1;
       
    }
    void show(){
        cout<<"current room temparature is "<<temparature;
    }
};
int main(){
    Temp t;
    cout<<"\n1.current temp\n2.temp up\n3.temp down";
    while(1){
        int o;
        cout<<"\nEnter your option:\n";
        cin>>o;
        if(o==1)t.show();
        if(o==2)t.operator++();
        if(o==3)t.operator--();
    }
    
    }