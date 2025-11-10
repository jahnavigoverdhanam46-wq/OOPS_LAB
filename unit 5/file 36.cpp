#include <iostream>
using namespace std;

// Abstract base class
class Shape {
public:
    // Pure virtual function
    virtual void area() = 0;
};

// Derived class: Rectangle
class Rectangle : public Shape {
    int length, width;

public:
    Rectangle(int l, int w) : length(l), width(w) {}

    // Override pure virtual function
    void area() override {
        cout << "Rectangle Area: " << length * width << endl;
    }
};

// Derived class: Circle
class Circle : public Shape {
    float radius;

public:
    Circle(float r) : radius(r) {}

    // Override pure virtual function
    void area() override {
        cout << "Circle Area: " << 3.14159 * radius * radius << endl;
    }
};

int main() {
    // Shape s; // ? Cannot instantiate abstract class

    Rectangle r(10, 5);
    Circle c(3.0);

    cout << "--- Areas of Shapes ---" << endl;
    r.area();
    c.area();

    return 0;
}

