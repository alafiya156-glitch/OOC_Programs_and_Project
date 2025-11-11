#include <iostream>
using namespace std;

template <class T>
T findMax(T a, T b) {
    return (a > b) ? a : b;
}

int main() {
    int x, y;
    cout << "Enter two integers: ";
    cin >> x >> y;
    cout << "Maximum (int): " << findMax(x, y) << endl;

    float p, q;
    cout << "\nEnter two floating numbers: ";
    cin >> p >> q;
    cout << "Maximum (float): " << findMax(p, q) << endl;

    return 0;
}
