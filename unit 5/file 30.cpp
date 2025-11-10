#include <iostream>
using namespace std;

// Base class 1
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

// Base class 2
class Employee {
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

// Derived class from both Person and Employee
class Manager : public Person, public Employee {
    int teamSize;

public:
    void setManager(int size) {
        teamSize = size;
    }

    void displayManager() const {
        displayPerson();
        displayEmployee();
        cout << "Team Size: " << teamSize << endl;
    }
};

int main() {
    Manager m1;

    m1.setPerson("Alice", 35);
    m1.setEmployee(101, "IT");
    m1.setManager(10);

    cout << "--- Manager Details ---" << endl;
    m1.displayManager();

    return 0;
}

