#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int main() {
    list<int> li;
    for(int i=1;i<=8;i++) li.push_back(i);
    li.push_front(100);
    li.push_front(200);

    auto Display = [&](){
        for(auto it=li.begin(); it!=li.end(); ++it) cout << *it << " ";
        cout << endl;
    };
    auto DisplayRev = [&](){
        for(auto it=li.rbegin(); it!=li.rend(); ++it) cout << *it << " ";
        cout << endl;
    };
    Display();
    DisplayRev();
    cout << li.front() << " " << li.back() << endl;
    li.pop_back();
    li.pop_front();
    int x=5;
    auto it = find(li.begin(),li.end(),x);
    li.insert(it,x+10);
    li.insert(++it,x+20);
    cout << count(li.begin(),li.end(),x) << endl;
    li.erase(find(li.begin(),li.end(),x));
    li.erase(li.begin(), next(li.begin(),4));
    li.remove(7);
    li.remove_if([](int n){return n%2==0;});
    list<int> li2;
    li2.assign(li.begin(),li.end());
    int arr[5]={1,2,3,4,5};
    li.assign(arr,arr+5);
    li.sort();
    li.unique();
    Display();
}
