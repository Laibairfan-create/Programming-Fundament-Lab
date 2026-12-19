//Compute the factorial and the sum of digits of a number.
#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    // Factorial
    long long fact = 1;
    for (int i = 1; i <= num; i++) {
        fact = fact * i;
    }
    cout << "Factorial = " << fact << endl;

    // Sum of Digits
    int temp = num, sum = 0;
    while (temp > 0) {
        sum = sum + (temp % 10);
        temp = temp / 10;
    }
    cout << "Sum of Digits = " << sum << endl;

    return 0;
}