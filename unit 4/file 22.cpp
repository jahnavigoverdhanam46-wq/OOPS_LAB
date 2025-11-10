#include <iostream>
using namespace std;

class Box {
    double length;
    double breadth;
    double height;

public:
    // Constructor
    Box(double l, double b, double h) {
        length = l;
        breadth = b;
        height = h;
    }

    // Declare friend function
    friend double calculateVolume(Box b);
};

// Friend function definition
double calculateVolume(Box b) {
    // Can access private members directly
    return b.length * b.breadth * b.height;
}

int main() {
    Box b1(4.5, 2.0, 3.5);

    cout << "Length, Breadth, Height are private, "
         << "but friend function can access them.\n";

    double vol = calculateVolume(b1);
    cout << "Volume of Box = " << vol << endl;

    return 0;
}

