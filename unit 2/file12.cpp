#include <iostream>
using namespace std;

// Define a class
class Car {
public:
    string model;   // Attribute

    // Constructor
    Car(string m) {
        model = m;
    }

    // Method to display the model
    void displayModel() {
        cout << "Car model: " << model << endl;
    }
};

int main() {
    // Create objects with different models
    Car car1("Corolla");
    Car car2("Model 3");

    // Display their models
    car1.displayModel();
    car2.displayModel();

    return 0;
}

