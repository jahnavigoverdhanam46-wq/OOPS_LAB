#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    a = 10;
    b = 3;

    c = (a > 4) && (b > 6);
    cout << c << endl;


    a = (a > 4) || (b > 6);
    cout << a << endl;

    c = !(a > 4);
    cout << c << endl;

    return 0;
}

