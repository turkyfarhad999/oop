#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int main() {
    tuple<int,string,double> tx = make_tuple(100,"Kamal",3.5);
    cout << get<0>(tx) << endl;
    cout << get<1>(tx) << endl;
    cout << get<2>(tx) << endl;
    get<2>(tx) = 3.7;
    tuple<int,string,double> bx = make_tuple(200,"Ali",4.5);
    swap(tx,bx);
    cout << get<0>(tx) << " " << get<1>(tx) << " " << get<2>(tx) << endl;
    cout << get<0>(bx) << " " << get<1>(bx) << " " << get<2>(bx) << endl;
}
