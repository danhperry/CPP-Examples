// Filename:    0080-c-distance.cpp
// Author:      Dan H. Perry
// Email:       danontech@gmail.com
//              danhperry@gmail.com
// Date:        2026-May-27
// Description: This program shows an example program using
//              distance conversion

#include <iostream>
#include <iomanip>

using namespace std;


int main() {

    double feet;
    double meter;
    double inch;
    double centimeter;
    cout << "Enter the number of feet: ";
    cin >> feet;
    inch = feet * 12;
    centimeter = inch * 2.54;
    meter = centimeter / 100;
    cout << fixed << setprecision(2);
    cout << setw(11) << "feet" << setw(9) << feet<< endl;
    cout << setw(11) << "meter" << setw(9) << meter<< endl;
    cout << setw(11) << "inch" << setw(9) << inch<< endl;
    cout << setw(11) << "centimeter" << setw(9) << centimeter<< endl;

    return 0;
}
