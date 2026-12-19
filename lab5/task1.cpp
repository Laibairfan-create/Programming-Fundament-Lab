// Question 1: Write functions isPrime, gcd and power and test each with assert.
#include <bits/stdc++.h>
using namespace std;

bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

int gcd(int a, int b) {
    while (b != 0) {
        int t = b;
        b = a % b;
        a = t;
    }
    return a;
}

long long power(int base, int exp) {
    long long res = 1;
    for (int i = 0; i < exp; i++) res *= base;
    return res;
}

int main() {
    assert(isPrime(7) == true);
    assert(isPrime(8) == false);
    assert(gcd(12, 18) == 6);
    assert(power(2, 3) == 8);

    cout << "All tests passed!" << endl;
    return 0;
}