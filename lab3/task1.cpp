//Name :Laiba irfan
//Read three numbers and print the largest using nested if.
#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cout << "Enter 3 numbers: ";
    cin >> a >> b >> c;

    if (a > b) {
        if (a > c) {
            cout << "Largest = " << a << endl;
        } else {
            cout << "Largest = " << c << endl;
        }
    } else {
        if (b > c) {
            cout << "Largest = " << b << endl;
        } else {
            cout << "Largest = " << c << endl;
        }
    }
    return 0;
}