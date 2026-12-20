// Q1: Implement recursive binary-to-decimal  int ki tarah lete hain (e.g. 1011)
#include <iostream>
using namespace std;

int binaryToDecimal(int n) {
    if (n == 0) {
        return 0;                 // base case: number khatam
    }
    int lastDigit = n % 10;       // akhri digit (1011 -> 1)
    int remaining = n / 10;       // baqi number (1011 -> 101)
    return lastDigit + 2 * binaryToDecimal(remaining);
}

int main() {
    int binary;
    cout << "Enter a binary number: ";
    cin >> binary;
    cout << "Decimal = " << binaryToDecimal(binary) << endl;
    return 0;
}