#include <iostream>
using namespace std;

int main() {
    int a = 10, b = 3, c;

    // cin >> a >> b;

    c = a & b;
    cout << c << endl;

    c = a ^ b;
    cout << c << endl;

    c = ~b;  // Bitwise NOT of b
    cout << c << endl;

    c = a << 2;
    cout << c << endl;

    c = a >> 2;
    cout << c << endl;

    return 0;
}

