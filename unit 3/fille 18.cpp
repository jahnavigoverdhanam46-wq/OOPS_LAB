#include <iostream>
using namespace std;

class Sample {
    int x;
public:
    Sample(int a) { x = a; }
    void show() { cout << "x = " << x << endl; }

    // Call by value
    void modifyValue(Sample s) {
        s.x += 10;
        cout << "[Inside modifyValue] x = " << s.x << endl;
    }

    // Call by reference
    void modifyReference(Sample &s) {
        s.x += 10;
        cout << "[Inside modifyReference] x = " << s.x << endl;
    }

    // Call by address (pointer)
    void modifyAddress(Sample *s) {
        s->x += 10;
        cout << "[Inside modifyAddress] x = " << s->x << endl;
    }
};

int main() {
    Sample obj(10);
    cout << "Initial: "; obj.show();

    obj.modifyValue(obj);      // Call by value (copy)
    cout << "After modifyValue: "; obj.show();

    obj.modifyReference(obj);  // Call by reference
    cout << "After modifyReference: "; obj.show();

    obj.modifyAddress(&obj);   // Call by address
    cout << "After modifyAddress: "; obj.show();

    return 0;
}

