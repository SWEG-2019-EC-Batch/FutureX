#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char product1[50];

    // 1. Standard cin (reads a single word until whitespace)
    cout << "Enter product name: ";
    cin >> product1;
    cout << "Your product is " << product1 << endl;

    // Clear the rest of the input buffer up to the newline
    cin.ignore(1000, '\n');

    // 2. cin.get() (reads up to 24 characters including spaces)
    cout << "Enter second product name: ";
    cin.get(product1, 25);
    cout << "Your product is " << product1 << endl;

    // Clear the leftover newline (and any extra characters) from cin.get()
    cin.ignore(1000, '\n');

    // 3. cin.getline() (reads up to 49 characters until '0' is typed)
    cout << "Enter third product name (end with '0'): ";
    cin.getline(product1, 50, '0');
    cout << "Your product is " << product1 << endl;

    return 0;
}
