#include <iostream>
using namespace std;

// Base class
class Person {
protected:
    string name;
    int age;

public:
    void setPerson(string n, int a) {
        name = n;
        age = a;
    }

    void displayPerson() const {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

// Derived class from Person
class Employee : public Person {
protected:
    int empID;
    string department;

public:
    void setEmployee(int id, string dept) {
        empID = id;
        department = dept;
    }

    void displayEmployee() const {
        cout << "Employee ID: " << empID << ", Department: " << department << endl;
    }
};

// Derived class from Employee
class Manager : public Employee {
    int teamSize;

public:
    void setManager(int size) {
        teamSize = size;
    }

    void displayManager() const {
        displayPerson();      // from Person
        displayEmployee();    // from Employee
        cout << "Team Size: " << teamSize << endl;
    }
};

int main() {
    Manager m1;

    m1.setPerson("Bob", 40);
    m1.setEmployee(102, "HR");
    m1.setManager(8);

    cout << "--- Manager Details ---" << endl;
    m1.displayManager();

    return 0;
}

