#include <iostream>
using namespace std;

class Counter {
    int value;

public:
    // Constructor
    Counter(int v = 0) { value = v; }

    // Overload unary ++ operator (prefix)
    Counter operator++() {
        ++value; // increment first
        return *this;
    }

    // Overload unary -- operator (prefix)
    Counter operator--() {
        --value;
        return *this;
    }

    // Overload unary - operator
    Counter operator-() {
        Counter temp;
        temp.value = -value; // change sign
        return temp;
    }

    void display() const {
        cout << "Value = " << value << endl;
    }
};

int main() {
    Counter c1(5);

    cout << "Initial: ";
    c1.display();

    ++c1; // calls operator++()
    cout << "After prefix ++: ";
    c1.display();

    --c1; // calls operator--()
    cout << "After prefix --: ";
    c1.display();

    Counter c2 = -c1; // calls operator-()
    cout << "After applying unary minus (-): ";
    c2.display();

    return 0;
}

