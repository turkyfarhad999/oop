#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    queue<int> turky;
    turky.push(100);
    turky.push(1000);
    cout<<turky.size()<<endl;
    cout<<turky.front()<<endl;
    turky.pop();
     cout<<turky.front()<<endl;
}