#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    array<int,6> arr;
 for(auto &it:arr){
    cin>>it;
 }
 for(auto it:arr){
    cout<<it<<" ";
 }
 cout<<"\n";
 cout<<arr.at(2)<<endl;
 cout<<arr.front()<<endl;
 cout<<arr.back()<<endl;
 arr.fill(13);
  for(auto it:arr){
    cout<<it;
 }
 cout<<"\n";
 if(arr.empty()==1){cout<<"empty"<<endl;}
 else{cout<<"not empty"<<endl;}
 cout<<arr.size()<<endl;
 cout<<arr.max_size()<<endl;
 cout<<arr.begin()<<endl;
 cout<<arr.end()<<endl;
 
}
    
