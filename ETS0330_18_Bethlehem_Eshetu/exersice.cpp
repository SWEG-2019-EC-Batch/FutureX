#include <iostream>
using namespace std;

int main() {
    int num, sum = 0, rev = 0;

    cout << "Enter a number: ";
    cin >> num;

    int numcp = num;

    // Edge case handling with early return
    if (num == 0) {
        cout << "Your sum is 0" << endl;
        cout << "The reverse is 0" << endl;
        cout << "Palindrome" << endl;
        return 0;
    }

    // Manual loop using a jump label
    label1:
        int remainder = num % 10;
        sum += remainder;
        rev = (rev * 10) + remainder;
        num /= 10;

    if (num != 0) {
        goto label1; // Jump back to label1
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
