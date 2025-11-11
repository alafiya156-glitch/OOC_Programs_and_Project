#include <iostream>
using namespace std;


class Shape {
public:
    virtual void area() {  
        cout << "Calculating area of shape..." << endl;
    }
};


class Circle : public Shape {
    float radius;
public:
    Circle(float r) {
        radius = r;
    }
    void area() {
        float result = 3.14159 * radius * radius;
        cout << "Area of Circle: " << result << endl;
    }
};


class Rectangle : public Shape {
    float length, breadth;
public:
    Rectangle(float l, float b) {
        length = l;
        breadth = b;
    }
    void area() {
        float result = length * breadth;
        cout << "Area of Rectangle: " << result << endl;
    }
};


int main() {
    Shape *s;  

    Circle c(5.0);
    Rectangle r(4.0, 6.0);

    s = &c;
    s->area();  
    s = &r;
    s->area();   
    return 0;
}
