#include <iostream>
#include <cmath>

using namespace std;

int main() {
    int priceCount, remainingPrices;
    double price, totalPrices = 0, totalSquares = 0;

    cout << "Enter the number of prices: ";
    cin >> priceCount;

    remainingPrices = priceCount;

    while (remainingPrices > 0) {
        cout << "Enter a price: ";
        cin >> price;

        totalPrices += price;
        totalSquares += price * price;
        --remainingPrices;
    }

    if (priceCount > 0) {
        double averagePrice = totalPrices / priceCount;
        double standardDeviation =
            sqrt((totalSquares / priceCount) -
                 (averagePrice * averagePrice));

        cout << "Average price: " << averagePrice << endl;
        cout << "Standard deviation: " << standardDeviation << endl;
    }

    return 0;
}
