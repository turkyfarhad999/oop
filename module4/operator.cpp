#include <iostream>
using namespace std;

class Circuit {
public:
    double real, imag;
    Circuit(double r = 0, double i = 0) {
        real = r;
        imag = i;
    }
    Circuit operator/(const Circuit &voltage) {
        Circuit current;
        double denom = real*real + imag*imag;
        current.real = (voltage.real * real + voltage.imag * imag) / denom;
        current.imag = (voltage.imag * real - voltage.real * imag) / denom;
        return current;
    }
    Circuit operator|(const Circuit &z2) {
        Circuit total;
        double denom_real = real + z2.real;
        double denom_imag = imag + z2.imag;
        double denom = denom_real*denom_real + denom_imag*denom_imag;
        total.real = (real * z2.real + imag * z2.imag) / denom;
        total.imag = (imag * z2.real - real * z2.imag) / denom;
        return total;
    }
    void display() {
        cout << real << " + j" << imag << endl;
    }
};

int main() {
    Circuit V(100, 50);
    Circuit z1(3, 4), z2(4, -3), z3(0, 6);
    Circuit Ztotal = z1 | z2 | z3;
    Circuit I = V / Ztotal;
    Ztotal.display();
    I.display();
    return 0;
}
