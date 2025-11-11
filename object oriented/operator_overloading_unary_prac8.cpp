#include <iostream>
using namespace std;

class Number {
    int value;
public:
    Number(int v = 0) {
        value = v;
    }

   
    Number operator-() {
        value = -value;
        return *this;
    }

    void display() {
        cout << "Value: " << value << endl;
    }
};

int main() {
    Number n1(10);
    cout << "Before overloading:" << endl;
    n1.display();

    -n1; 
    cout << "After applying unary minus:" << endl;
    n1.display();

    return 0;
}
