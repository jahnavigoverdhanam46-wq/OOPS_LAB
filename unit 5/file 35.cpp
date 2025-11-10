#include <iostream>
using namespace std;

class Rectangle {
    int length, width;

public:
    // Constructor using this pointer
    Rectangle(int length, int width) {
        this->length = length;  // disambiguate parameter and member
        this->width = width;
    }

    // Inline function to calculate area
    inline int area() const {
        return length * width;
    }

    // Inline function to display dimensions
    void display() const {
        cout << "Length: " << length << ", Width: " << width << endl;
        cout << "Area: " << area() << endl;
    }
};

int main() {
    Rectangle r1(10, 5);

    cout << "--- Rectangle Details ---" << endl;
    r1.display();

    return 0;
}

