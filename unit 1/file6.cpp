#include <iostream>
using namespace std;

class ElectricityBill {
private:
    float unitsConsumed;  // Number of units consumed (in kWh)
    float billAmount;     // Final bill amount
    string customerName;  // Customer's name

public:
    // Method to input customer details and consumption
    void inputDetails() {
        cout << "Enter customer name: ";
        getline(cin, customerName);

        cout << "Enter the number of units consumed (kWh): ";
        cin >> unitsConsumed;

        calculateBill();  // Call to calculate the bill after input
    }

    // Method to calculate the bill based on consumption
    void calculateBill() {
        if (unitsConsumed <= 100) {
            // Rate for first 100 units: Rs. 5 per unit
            billAmount = unitsConsumed * 5;
        } 
        else if (unitsConsumed <= 200) {
            // Rate for next 100 units (101-200): Rs. 7 per unit
            billAmount = 100 * 5 + (unitsConsumed - 100) * 7;
        } 
        else if (unitsConsumed <= 300) {
            // Rate for next 100 units (201-300): Rs. 10 per unit
            billAmount = 100 * 5 + 100 * 7 + (unitsConsumed - 200) * 10;
        } 
        else {
            // Rate for units above 300: Rs. 12 per unit
            billAmount = 100 * 5 + 100 * 7 + 100 * 10 + (unitsConsumed - 300) * 12;
        }
    }

    // Method to display the bill details
    void displayBill() const {
        cout << "\nELECTRICITY BILL\n";
        cout << "Customer Name: " << customerName << endl;
        cout << "Units Consumed: " << unitsConsumed << " kWh" << endl;
        cout << "Total Bill: Rs. " << billAmount << endl;
    }
};

int main() {
    ElectricityBill customer;

    // Input details from the user
    customer.inputDetails();

    // Display the bill details
    customer.displayBill();

    return 0;
}

