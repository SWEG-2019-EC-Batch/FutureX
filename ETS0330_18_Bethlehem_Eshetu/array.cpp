#include <iostream>
using namespace std;

int main() {
    float prices[4] = {10.5, 5, 32, 6};

    // Modify the 3rd element (index 2: 32 * 5 = 160)
    prices[2] *= 5;

    cout << "Elements of prices array: ";
    for (int i = 0; i < 4; i++) {
        cout << prices[i] << ", ";
    }
    cout << endl;

    // Print memory addresses of each element (each float is 4 bytes apart)
    cout << "\nMemory addresses of elements:" << endl;
    for (int i = 0; i < 4; i++) {
        cout << "Address of prices[" << i << "]: " << &prices[i] << endl;
    }

    return 0;
}
