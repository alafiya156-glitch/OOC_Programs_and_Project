#include <iostream>
using namespace std;

class Complex {
    float real, imag;
public:
    Complex(float r = 0, float i = 0) {
        real = r;
        imag = i;
    }

    Complex add(Complex c) {
        return Complex(real + c.real, imag + c.imag);
    }

    Complex sub(Complex c) {
        return Complex(real - c.real, imag - c.imag);
    }

    void display() {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main() {
    Complex c1(4, 3), c2(2, 1), c3, c4;

    cout << "First Complex Number: ";
    c1.display();

    cout << "Second Complex Number: ";
    c2.display();

    c3 = c1.add(c2);
    c4 = c1.sub(c2);

    cout << "\nAddition: ";
    c3.display();

    cout << "Subtraction: ";
    c4.display();

    return 0;
}
