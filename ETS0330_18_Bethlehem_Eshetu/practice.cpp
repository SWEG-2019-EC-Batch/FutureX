#include <iostream>

using namespace std;

int main(){
    double amount_due,amount_pay,change;
    int x,y,z,k,e;
    cout<<"amount due: ";
    cin >> amount_due;
    cout << "amount paid: ";
    cin >> amount_pay;

    change = amount_pay - amount_due ;
    x=change/100;
    y=change / 50;
    z= change / 10;
    k= change / 5;
    e =change / 1;
    
    cout << x << " " << "100's" << endl;
    cout << y << " " << "50's" << endl;
    cout << z << " " << "10's" << endl;
    cout << k << " " << "5's" << endl;
    cout << e << " " << "1's" << endl;

    return 0;
}


    




