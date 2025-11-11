#include <iostream>
using namespace std;

class Number {
    int value;
public:
    Number(int v = 0) {
        value = v;
    }

    Number operator+(Number obj) {
        return Number(value + obj.value);
    }

    void display() {
        cout << value << endl;
    }
};

int main() {
    Number n1(10), n2(20), n3;
    n3 = n1 + n2;
    cout << "Result after addition: ";
    n3.display();
    return 0;
}
