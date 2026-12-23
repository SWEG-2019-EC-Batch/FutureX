#include <iostream>
using namespace std;

int main() {
    int num, sum = 0, rev = 0;

    cout << "Enter a number: ";
    cin >> num;

    int numcp = num;

    // Runs at least once, even if the user enters 0
    do {
        int remainder = num % 10;
        sum += remainder;
        rev = (rev * 10) + remainder;
        num /= 10;
    } while (num != 0);

    cout << "Your sum is " << sum << endl;
    cout << "The reverse is " << rev << endl;

    if (numcp == rev) {
        cout << "Palindrome" << endl;
    } else {
        cout << "Not a palindrome" << endl;
    }

    return 0;
}
