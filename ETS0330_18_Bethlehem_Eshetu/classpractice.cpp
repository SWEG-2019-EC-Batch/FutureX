#include <iostream>
using namespace std;

// Global array: automatically initialized to all 0.0
float rain[23];

int main() {
    rain[2] *= 5; // 0.0 * 5 = 0.0

    cout << "Elements of global rain array: ";
    for (int i = 0; i < 23; i++) {
        cout << rain[i] << ", ";
    }
    cout << endl;

    return 0;
}
