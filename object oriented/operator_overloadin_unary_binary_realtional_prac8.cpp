#include <iostream>
using namespace std;

class Number {
    int value;
public:
    Number(int v = 0) { value = v; }

    Number operator-() { return Number(-value); }
    Number operator+(const Number &obj) { return Number(value + obj.value); }
    bool operator==(const Number &obj) { return value == obj.value; }

    void display() { cout << value << endl; }
};

int main() {
    Number n1(10), n2(20), n3;

    cout << "Unary (-): ";
    n3 = -n1;
    n3.display();

    cout << "Binary (+): ";
    n3 = n1 + n2;
    n3.display();

    cout << "Relational (==): ";
    if (n1 == n2)
        cout << "Equal\n";
    else
        cout << "Not Equal\n";

    return 0;
}
