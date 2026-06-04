// Filename:    0090-c-logic.cpp
// Author:      Dan H. Perry
// Email:       danontech@gmail.com
//              danhperry@gmail.com
// Date:        2026-May-27
// Description: Introduction to logic and the if statement

#include <iostream>
#include <iomanip>

using namespace std;


int main() {

    string x = "Bob";
    string y = "bob";
    if (x == y) {
        cout << "x equals y" << endl;
    }
    if (x != y) {
        cout << "x != y" << endl;
    }
    if (x > y) {
        cout << "x > y" << endl;
    }
    if (x < y) {
        cout << "x < y" << endl;
    }
    if (x >= y) {
        cout << "x >= y" << endl;
    }
    if (x <= y) {
        cout << "x <= y" << endl;
    }
    cout << "After the if\n";


    return 0;
}
