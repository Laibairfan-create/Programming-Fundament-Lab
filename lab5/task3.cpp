// Question 3: Write a function that returns both quotient and remainder through reference parameters.
#include <iostream>
using namespace std;

void divide(int a, int b, int &q, int &r) {
    q = a / b;
    r = a % b;
}

int main() {
    int q, r;
    divide(17, 5, q, r);
    cout << "Quotient = " << q << endl;
    cout << "Remainder = " << r << endl;
    return 0;
}