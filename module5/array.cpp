#include<iostream>
using namespace std;
int main(){
int i;
int ax[5]={10,20,30,40,50};
cout<<"Enter index\n";
cin>>i;
if(i<5){
cout<<"ax["<<i<<"]="<<ax[i]<<endl;
}
else{
    cout<<"out of range"<<endl;
}
}