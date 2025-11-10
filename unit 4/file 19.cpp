#include <iostream>
#include <cstring>
using namespace std;

class Student {
    char *name;
    int age;

public:
    // 1?? Default Constructor
    Student() {
        name = new char[8];
        strcpy(name, "Unknown");
        age = 0;
        cout << "Default constructor called." << endl;
    }

    // 2?? Parameterized Constructor
    Student(const char *n, int a) {
        name = new char[strlen(n) + 1];
        strcpy(name, n);
        age = a;
        cout << "Parameterized constructor called." << endl;
    }

    // 3?? Copy Constructor
    Student(const Student &s) {
        name = new char[strlen(s.name) + 1];
        strcpy(name, s.name);
        age = s.age;
        cout << "Copy constructor called." << endl;
    }

    // 4?? Destructor (to free memory)

