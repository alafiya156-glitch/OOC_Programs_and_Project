#include <iostream>
using namespace std;

class Complex {
public:
    float real, imag;

    
    friend istream& operator>>(istream &in, Complex &c) {
        cout << "Enter real part: ";
        in >> c.real;
        cout << "Enter imaginary part: ";
        in >> c.imag;
        return in;
    }

    
    friend ostream& operator<<(ostream &out, const Complex &c) {
        out << c.real << " + " << c.imag << "i";
        return out;
    }
};

int main() {
    Complex c1;

    cin >> c1;     
    cout << "\nComplex number: " << c1 << endl;   
    return 0;
}
