#include <iostream>
using namespace std;

// Define a BankAccount class
class BankAccount {
private:
    int accountNumber;
    string accountHolder;
    double balance;

public:
    // Constructor
    BankAccount(int accNo, string name, double initialBalance) {
        accountNumber = accNo;
        accountHolder = name;
        balance = initialBalance;
    }

    // Deposit money
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited: $" << amount << endl;
        } else {
            cout << "Invalid deposit amount!" << endl;
        }
    }

    // Withdraw money
    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Withdrawn: $" << amount << endl;
        } else {
            cout << "Insufficient balance or invalid amount!" << endl;
        }
    }

    // Display account details
    void display() {
        cout << "\n--- Account Details ---" << endl;
        cout << "Account Number: " << accountNumber << endl;
        cout << "Account Holder: " << accountHolder << endl;
        cout << "Balance: $" << balance << endl;
    }
};

// Main function
int main() {
    // Create two accounts
    BankAccount acc1(1001, "Alice", 5000.0);
    BankAccount acc2(1002, "Bob", 3000.0);

    // Perform operations
    acc1.display();
    acc1.deposit(1500);
    acc1.withdraw(2000);
    acc1.display();

    acc2.display();
    acc2.deposit(1000);
    acc2.withdraw(5000); // should show insufficient balance
    acc2.display();

    return 0;
}

