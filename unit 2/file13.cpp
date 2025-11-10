#include <iostream>
using namespace std;

// Define a Book class
class Book {
public:
    string title;
    string author;
    int year;
    double price;

    // Method to display book details
    void display() {
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "Year: " << year << endl;
        cout << "Price: $" << price << endl;
        cout << "------------------------" << endl;
    }
};

int main() {
    // Create first book object
    Book book1;
    book1.title = "The C++ Programming Language";
    book1.author = "Bjarne Stroustrup";
    book1.year = 2013;
    book1.price = 45.50;

    // Create second book object
    Book book2;
    book2.title = "Effective Modern C++";
    book2.author = "Scott Meyers";
    book2.year = 2014;
    book2.price = 39.99;

    // Display details of both books
    book1.display();
    book2.display();

    return 0;
}

