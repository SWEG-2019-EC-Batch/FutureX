#include <iostream>
using namespace std;

int main() {
    int elements[] = {10, 5, 32, 54, 232, 4};

    // Total bytes divided by bytes of one element = number of elements
    int length = sizeof(elements) / sizeof(elements[0]);

    cout << "Total array size (bytes): " << sizeof(elements) << endl;
    cout << "Number of elements: " << length << endl;

    cout << "Elements: ";
    for (int i = 0; i < length; i++) {
        cout << elements[i] << ", ";
    }
    cout << endl;

    return 0;
}
