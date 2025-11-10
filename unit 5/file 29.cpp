#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

class MyString {
    char str[100];

public:
    // Constructor
    MyString(const char *s = "") {
        strcpy(str, s);
    }

    // Overload unary ! operator to check if string is empty
    bool operator!() const {
        return strlen(str) == 0;
    }

    // Overload unary - operator to convert string to lowercase
    MyString operator-() const {
        MyString temp(str);
        for (int i = 0; temp.str[i] != '\0'; i++) {
            temp.str[i] = tolower(temp.str[i]);
        }
        return temp;
    }

    void display() const {
        cout << str << endl;
    }
};

int main() {
    MyString s1("HELLO");
    MyString s2("");

    cout << "Original s1: ";
    s1.display();

    // Using unary - operator
    MyString s3 = -s1;
    cout << "s1 converted to lowercase using unary -: ";
    s3.display();

    // Using unary ! operator
    cout << "\nChecking if s2 is empty using unary !: ";
    if (!s2) cout << "s2 is empty\n";
    else cout << "s2 is not empty\n";

    return 0;
}

