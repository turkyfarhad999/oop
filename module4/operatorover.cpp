#include<iostream>
using namespace std;
class Circuit{
    private:
    int real;
    int img;
    public:
    Circuit(){
        real=0;
        img=0;
    }
    Circuit( int r,int i){
        real=r;
        img=i;
    }

    Circuit operator +(Circuit c){
        Circuit temp;
        temp.real=real+c.real;
        temp.img=img+c.img;
        return temp;

    }
    Circuit totalImp( Circuit c){
        Circuit temp;
        temp.real=(real/(real*real+img*img))+(c.real/(c.real*c.real+c.img*c.img));
        temp.img=-(img/(real*real+img*img))-(c.img/(c.real*c.real+c.img*c.img));
        temp=(temp.real-temp.img)/temp.real*temp.real+temp.img*temp.img;
    }
    void print(){
        if(img<0)
       { cout<<real<<"-i"<<-img;
    }
else{
    cout<<real<<"+i"<<img;
}
}


};
int main(){
    Circuit C(10,12);
    Circuit c1(11,-20);
    Circuit c2(18,15);
    Circuit c3;
   c3=C+c2+c1;
   c3.print();
    
}