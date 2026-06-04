// Filename:    0050-c-cout-2.cpp
// Author:      Dan H. Perry
// Email:       danontech@gmail.com
//              danhperry@gmail.com
// Date:        2026-Apr-23
// Description: We continue to examine the cout statement

#include <iostream>
#include <iomanip>

using namespace std;


int main() {

    int num = 42;
    double num2 = 109.4;
    string name = "Billy Bob";
    cout << name << "  "<<num2 << endl;
    cout << fixed <<left << setprecision(3) << showpoint;
    cout << setw(12) << name << setw(10) << num2 << endl;
    cout << setw(12) << name << setw(10) << right << num2 << endl;
    cout << left << setw(12) << name << setw(10) << right << num2 << endl;
    cout << scientific;
    cout << left <<setw(12) << name << setw(10) << right << num2 << endl;


    return 0;
}




