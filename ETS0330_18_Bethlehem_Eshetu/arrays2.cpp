#include <iostream>
using namespace std;

#define SIZE 5
#define AMOUNT 3
#define LARGE 7
#define SMALL 9
#define BIG 4

int main() {
    float mark[SIZE];       // 5 floats * 4 bytes = 20 bytes
    double result[AMOUNT];  // 3 doubles * 8 bytes = 24 bytes
    float list[LARGE];      // 7 floats * 4 bytes = 28 bytes
    short array[SMALL];     // 9 shorts * 2 bytes = 18 bytes
    long reach[BIG];        // 4 longs * 4 or 8 bytes (system dependent)

    cout << "Mark array size (bytes): " << sizeof(mark) << endl;
    cout << "Result array size (bytes): " << sizeof(result) << endl;
    cout << "List array size (bytes): " << sizeof(list) << endl;
    cout << "Array size (bytes): " << sizeof(array) << endl;
    cout << "Reach array size (bytes): " << sizeof(reach) << endl;

    return 0;
}
