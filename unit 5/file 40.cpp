#include <iostream>
using namespace std;

// User-defined namespace
namespace MyMath {
    int add(int a, int b) {
        return a + b;
    }

    int multiply(int a, int b) {
        return a * b;
    }

    class Calculator {
    public:
        int subtract(int a, int b) {
            return a - b;
        }
    };
}

int main() {
    cout << "Addition using namespace function: " 
         << MyMath::add(10, 5) << endl;

    cout << "Multiplication using namespace function: " 
         << MyMath::multiply(10, 5) << endl;

    MyMath::Calculator calc;
    cout << "Subtraction using namespace class: " 
         << calc.subtract(10, 5) << endl;

    return 0;
}


