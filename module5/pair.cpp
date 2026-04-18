#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int main() {
    pair<int,string> px = make_pair(10,"Rajshahi");
    cout << px.first << endl;
    cout << px.second << endl;
    get<0>(px) = 20;
    pair<int,string> bx = make_pair(5,"Dhaka");
    swap(px,bx);
    cout << px.first << " " << px.second << endl;
    cout << bx.first << " " << bx.second << endl;
}
