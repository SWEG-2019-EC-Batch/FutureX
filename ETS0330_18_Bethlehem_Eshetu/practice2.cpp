#include <iostream>
using namespace std;

int main() {
    int num, sum = 0, rev = 0;

    cout << "Enter a number: ";
    cin >> num;

    int numcp = num; // Save original number for palindrome check

    while (num != 0) {
        int remainder = num % 10;      // Get last digit
        sum += remainder;              // Add to sum
        rev = (rev * 10) + remainder;  // Build reversed number
        num /= 10;                     // Remove last digit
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
