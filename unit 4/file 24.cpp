#include <iostream>
using namespace std;

// Forward declaration
class ClassB;

class ClassA {
    int numA;

public:
    ClassA(int a) { numA = a; }

    // Declare a member function of ClassB as a friend
    friend void ClassB::showData(ClassA obj);
};

class ClassB {
    int numB;

public:
    ClassB(int b) { numB = b; }

    // Member function of ClassB
    void showData(ClassA obj) {
        cout << "Accessing private data of

