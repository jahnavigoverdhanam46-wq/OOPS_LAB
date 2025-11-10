#include <iostream>
#include <fstream>
using namespace std;

int main() {
    // Writing to a file
    ofstream outFile("example.txt"); // open file for writing
    if (!outFile) {
        cout << "Error opening file for writing!" << endl;
        return 1;
    }
    outFile << "Hello, World!" << endl;
    outFile << "This is a file handling example in C++." << endl;
    outFile.close(); // close the file

    // Reading from a file
    ifstream inFile("example.txt"); // open file for reading
    if (!inFile) {
        cout << "Error opening file for reading!" << endl;
        return 1;
    }

    string line;
    cout << "--- Contents of example.txt ---" << endl;
    while (getline(inFile, line)) {
        cout << line << endl;
    }

    inFile.close(); // close the file
    return 0;
}

