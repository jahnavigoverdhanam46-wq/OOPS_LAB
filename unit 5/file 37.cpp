#include <iostream>
using namespace std;

// Class template
template <class T>
class Box {
    T length;
    T width;

public:
    // Constructor
    Box(T l, T w) : length(l), width(w) {}

    // Function to calculate area
    T area() const {
        return length * width;
    }

    void display() const {
        cout << "Length: " << length << ", Width: " << width 
             << ", Area: " << area() << endl;
    }
};

int main() {
    // Integer box
    Box<int> b1(10, 5);
    cout << "Integer Box: ";
    b1.display();

    // Float box
    Box<float> b2(3.5, 2.5);
    cout << "Float Box: ";
    b2.display();

    return 0;
}
#include <iostream>
using namespace std;

// Class template
template <class T>
class Box {
    T length;
    T width;

public:
    // Constructor
    Box(T l, T w) : length(l), width(w) {}

    // Function to calculate area
    T area() const {
        return length * width;
    }

    void display() const {
        cout << "Length: " << length << ", Width: " << width 
             << ", Area: " << area() << endl;
    }
};

int main() {
    // Integer box
    Box<int> b1(10, 5);
    cout << "Integer Box: ";
    b1.display();

    // Float box
    Box<float> b2(3.5, 2.5);
    cout << "Float Box: ";
    b2.display();

    return 0;
}

