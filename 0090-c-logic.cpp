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

    int x = 10;
    int y = 1;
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
    if (y >= x) {
        cout << "y >= x" << endl;
    }
    if (y <= x) {
        cout << "y <= x" << endl;
    }
    cout << "After the if\n";


    return 0;
}
