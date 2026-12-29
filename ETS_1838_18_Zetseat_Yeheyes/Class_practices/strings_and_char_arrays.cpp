#include<iostream>
#include<string.h>

using namespace std;

int main(){
    string product;
    char name[20][10];
    char animal[20] = "lion";
    char item2[] = "Sugar";
    cout << item2 << endl;
    cout << sizeof(item2) << endl;
    
    char item3[] = {'S', 'u', 'g', 'a', 'r', '\0'};
    cout << item3 << endl;
    cout << sizeof(item3) << endl;
    
    char item4[20];
    item4[0] = 'S';
    item4[1] = 'u';
    item4[2] = 'g';
    item4[3] = 'a';
    item4[4] = 'r';
    item4[5] = '\0';
    cout << item4 << endl;
    
    strcpy(item4, "Sugar");
    strncpy(item4, "Sugar",3);
    cout << item4 << endl;
    
    string cityname;
    string uni_name = "AASTU";
    cout << sizeof(cityname) << endl;
    cout << sizeof(product) << endl;
    cout << size(product) << endl;
    cout << sizeof(name) << endl;
    cout << size(name) << endl;
    cout << sizeof(uni_name) << endl;
    cout << size(uni_name) << endl;
    cout << sizeof(animal) << endl;
    cout << size(animal) << endl;
    
    char product1[30];
    cout <<"enter product name: ";
    cin>>product1;
    cout<<"your product is "<<product1<<endl;
    
    return 0;
}
