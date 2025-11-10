#include <iostream>
using namespace std;

class Complex {
    float real, imag;

public:
    // Constructor
    Complex(float r = 0, float i = 0) {
        real = r;
        imag = i;
    }

    // Binary operator overloading for addition
    Complex operator+(const Complex &obj) const {
        Complex temp;
        temp.real = real + obj.real;
        temp.imag = imag + obj.imag;
        return temp;
    }

    // Binary operator overloading for subtraction
    Complex operator-(const Complex &obj) const {
        Complex temp;
        temp.real = real - obj.real;
        temp.imag = imag - obj.imag;
        return temp;
    }

    // Display function
    void display() const {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main() {
    Complex c1(3.5, 2.5), c2(1.5, 4.0), c3;

    cout << "First Complex Number: ";
    c1.display();
    cout << "Second Complex Number: ";
    c2.display();

    // Using overloaded operators
    c3 = c1 + c2;
    cout << "\nAfter Addition: ";
    c3.display();

    c3 = c1 - c2;
    cout << "After Subtraction: ";
    c3.display();

    return 0;
}

