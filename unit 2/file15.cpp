#include <iostream>
using namespace std;

class SteppingCart {
private:
    int position;   // current position of the cart
    int stepSize;   // how many units the cart moves per step

public:
    // Constructor
    SteppingCart(int start, int step) {
        position = start;
        stepSize = step;
        cout << "Cart created at position " << position 
             << " with step size " << stepSize << endl;
    }

    // Method to move the cart
    void move() {
        position += stepSize;
        cout << "Cart moved to position " << position << endl;
    }

    // Method to display current position
    void display() {
        cout << "Current cart position: " << position << endl;
    }

    // Destructor
    ~SteppingCart() {
        cout << "Cart object destroyed. Final position was " 
             << position << endl;
    }
};

int main() {
    {
        // Create a cart object
        SteppingCart cart1(0, 5);  // starts at 0, moves 5 units per step
        cart1.display();

        // Move the cart a few times
        cart1.move();
        cart1.move();
        cart1.display();
    } // cart1 goes out of scope here ? destructor is called automatically

    cout << "Program finished." << endl;
    return 0;
}

