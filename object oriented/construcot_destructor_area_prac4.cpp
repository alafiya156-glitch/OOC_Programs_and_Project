#include <iostream>
using namespace std;

class Rectangle {
    float length, width;
public:
    Rectangle() {
        length = width = 0;
        cout << "Default Constructor Called\n";
    }

    Rectangle(float l, float w) {
        length = l;
        width = w;
        cout << "Parameterized Constructor Called\n";
    }

    float area() {
        return length * width;
    }

    float perimeter() {
        return 2 * (length + width);
    }

    ~Rectangle() {
        cout << "Destructor Called\n";
    }
};

int main() {
    Rectangle r1(5.5, 3.2);
    cout << "Area: " << r1.area() << endl;
    cout << "Perimeter: " << r1.perimeter() << endl;
    return 0;
}
