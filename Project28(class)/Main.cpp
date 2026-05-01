#include "Date.h"
#include <iostream>
using namespace std;

int main() {
    Date d1;   
    cout << "Date default: ";
    d1.output();

    Date d2; 
    cout << "Second date: : ";
    d2.output();

    Date d3 = d2;
    d3.output();

    Date d4;
    cout << "Enter date: ";
    d4.input();
    cout << "You entered: ";
    d4.output();

    int diff = d2 - d4;
    cout << "Difference between d2 and d4: " << diff << " days!" << endl;

    int days;
    cout << "Enter number of days to add to d2: ";
    cin >> days;

    Date d5 = d2 + days;
    cout << "New date after add days: ";
    d5.output();
}