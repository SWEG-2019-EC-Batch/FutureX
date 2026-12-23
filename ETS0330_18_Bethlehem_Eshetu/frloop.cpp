#include <iostream>
using namespace std;

int main() {
    int num, sum = 0, rev = 0;

    cout << "Enter a number: ";
    cin >> num;

    int numcp = num;

    // Initialization is omitted because 'num' is already set
    for ( ; num != 0; num /= 10) {
        int remainder = num % 10;
        sum += remainder;
        rev = (rev * 10) + remainder;
    }

    cout << "Your sum is " << sum << endl;
    cout << "The reverse is " << rev << endl;

    if (numcp == rev) {
        cout << "Palindrome" << endl;
    } else {
        cout << "Not a palindrome" << endl;
    }

    return 0;
}
