#include <iostream>
using namespace std;

class Father{
private:
    int money = 100;
protected:
    int gold = 50;
public:
    int land = 200;

public:
    int getMoney()
    { 
        return money;
     }
    int getGold(){
         return gold;
         }
};

class Son : public Father{
public:
    void showAccess(){
        cout << "In Son class:\n";
        cout << "money: Not Accessible (private)" << endl;
        cout << "gold: " << gold << endl;
        cout << "land: " << land << endl;
    }
};

class GrandSon : public Son{
public:

    void showAccess(){
        cout << "In GrandSon class:\n";
        cout << "money: Not Accessible (private)" << endl;
        cout << "gold: " << gold << endl;
        cout << "land: " << land << endl;
    }

    void showSum(){
        Father f;
        int sum = f.getMoney() + f.getGold() + land;
        cout << "\nTotal wealth in GrandSon: " << sum << endl;
    }
};

int main(){
    Son s;
    GrandSon g;
    g.showAccess();
   
}
