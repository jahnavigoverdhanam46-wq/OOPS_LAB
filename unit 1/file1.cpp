#include <iostream>
using namespace std;

int main() 
{
    int a, b = 3, c;
    cout<<"enter the value";
    cin>>a;
    cin>>b;
    c = a;
    cout << c << endl;

    c = a += b;
    cout << c << endl;

    c = a -= b;
    cout << c << endl;

    c = a *= b;
    cout << c << endl;

    c = a /= b;
    cout << c << endl;

    return 0;
}

