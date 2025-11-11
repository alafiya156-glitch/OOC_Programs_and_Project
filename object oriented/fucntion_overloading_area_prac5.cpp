#include <iostream>
using namespace std;

class Area {
public:
    float findArea(float r) {
        return 3.14 * r * r;
    }

    int findArea(int l, int b) {
        return l * b;
    }

    float findArea(float b, float h) {
        return 0.5 * b * h;
    }
};

int main() {
    Area a;
    cout << "Area of Circle: " << a.findArea(5.0f) << endl;
    cout << "Area of Rectangle: " << a.findArea(4, 6) << endl;
    cout << "Area of Triangle: " << a.findArea(5.0f, 8.0f) << endl;
    return 0;
}
