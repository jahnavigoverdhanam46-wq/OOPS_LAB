#include <iostream>
using namespace std;

// Function template
template <typename T>
T maximum(T a, T b) {
    return (a > b) ? a : b;
}

int main() {
    int x = 10, y = 20;
    float p = 5.5, q = 2.3;
    char c1 = 'A', c2 = 'Z';

    cout << "Maximum of " << x << " and " << y << " is " << maximum(x, y) << endl;
    cout << "Maximum of " << p << " and " << q << " is " << maximum(p, q) << endl;
    cout << "Maximum of " << c1 << " and " << c2 << " is " << maximum(c1, c2) << endl;

    return 0;
}

