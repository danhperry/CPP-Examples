// Filename:    0060-c-cin.cpp
// Author:      Dan H. Perry
// Email:       danontech@gmail.com
//              danhperry@gmail.com
// Date:        2026-Apr-23
// Description: In this video we examine getting data
//              from the keyboard;

#include <iostream>
#include <iomanip>
using namespace std;


int main() {
    int num;
    double num2;
    string name;
    cout << "Enter a number: ";
    cin >> num;
    cout << "Enter a real number: ";
    cin >> num2;
    cout << "The number entered is " << num << endl;
    cout << "The real number entered is " << num2 << endl;
    cout << "Enter a name: ";
    //cin >> name;
    cin.ignore(100,'\n');
    getline(cin, name);
    cout << "The name entered is " << name << endl;
    //cin >> name >> num2; allows multiple entries



    return 0;
}











