#include <iostream>
#include <string>
using namespace std;

class Student {
    int rollNo;
    string name;
    float marks;

public:
    // Function to read data
    void input() {
        cout << "Enter Roll No: ";
        cin >> rollNo;
        cin.ignore(); // clear input buffer
        cout << "Enter Name: ";
        getline(cin, name);
        cout << "Enter Marks: ";
        cin >> marks;
    }

    // Function to display data
    void display() const {
        cout << "Roll No: " << rollNo
             << " | Name: " << name
             << " | Marks: " << marks << endl;
    }
};

int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n ;

