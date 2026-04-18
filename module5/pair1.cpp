#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    pair<int,pair<int,string>> turky={100,{10,"turky"}};
    cout<<turky.first<<endl;
    cout<<turky.second.second<<endl;
    swap(turky.first,turky.second.first);
    cout<<turky.first<<endl;


}