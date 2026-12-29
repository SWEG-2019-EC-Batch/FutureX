#include <iostream>
using namespace std;

int main() {
    float rain[23];
    int x;
    float y = 2.00;

    float *ptr1;
    int *ptr2;
    float *ptr3;

    ptr1 = &rain[0];
    ptr2 = &x;
    ptr3 = &y;

    cout << ptr1 << "\t" << rain << endl;
    cout << ptr2 << "\t" << &x << endl;
    cout << ptr3 << "\t" << &y << endl;
    cout << rain + 1 << "\t" << &rain + 2 << endl;

    x = 24;
    cout << "Value: " << *ptr2 << endl;

    return 0;
}
