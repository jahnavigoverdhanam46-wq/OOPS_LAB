#include <iostream>
#include <cstring>
using namespace std;

class MyString {
    char *str;

public:
    // Constructor
    MyString(const char *s = "") {
        str = new char[strlen(s) + 1];
        strcpy(str, s);
    }

    // Copy constructor
    MyString(const MyString &s) {
        str = new char[strlen(s.str) + 1];
        strcpy(str, s.str);
    }

    // Destructor
    ~MyString() {
        delete[] str;
    }

    // Overload assignment operator '='
    MyString& operator=(const MyString &s) {
        if (this != &s) { // avoid self-assignment
            delete[] str;
            str = new char[strlen(s.str) + 1];
            strcpy(str, s.str);
        }
        return *this;
    }

    // Overload comparison operator '=='
    bool operator==(const MyString &s) const {
        return strcmp(str, s.str) == 0;
    }

    void display() const {
        cout << str << endl;
    }
};

int main() {
    MyString s1("Hello");
    MyString s2("World");
    MyString s3;

cout << "Before assig

