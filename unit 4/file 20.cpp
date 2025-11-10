#include <iostream>
using namespace std;

class Employee {
    int id;
    string name;
    static int count; // Static data member (shared by all objects)

public:
    // Constructor
    Employee(string n) {
        name = n;
        id = ++count; // Increment the counter each time a new object is created
    }

    void display() const {
        cout << "Employee ID: " << id << " | Name: " << name << endl;
    }

    // Static member function
    static void showCount() {
        cout << "Total number of employees: " << count << endl;
    }
};

// Definition (and initialization) of static member outside the class
int Employee::count = 0;

int main() {
    cout << "=== Demonstrating Static Members ===\n\n";

    Employee e1("Alice");
    Employee e2("Bob");
    Employee e3("Charlie");

    e1.display();
    e2.display();
    e3.display();

    // Static function can be called using class name
    Employee::showCount();

    cout << "\nCreating one more employee...\n";
    Employee e4("David");

    e4.display();
    Employee::showCount(); // called again to see updated count

    return 0;
}

