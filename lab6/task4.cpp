// Q4: Organise the lab into three files and write a build command.
//
// Lab teen files me is tarah divide hoti hai:
//   1) functions.h    -> functions ke naam (declarations)
//   2) functions.cpp  -> functions ka asli code (definitions)
//   3) main.cpp       -> main() jahan se program start hota hai
//
// BUILD COMMAND (teen files ke liye):
//   g++ main.cpp functions.cpp -o lab
//
// RUN:
//   ./lab        (Windows: lab.exe)
//
// Neeche teeno files ka code ek hi file me dikhaya gaya hai taake
// yeh file seedhi compile ho sake:  g++ task4.cpp -o task4

#include <iostream>
#include <ctime>
using namespace std;

// ============================================================
// FILE 1: functions.h   (declarations - sirf naam)
// ============================================================
int binaryToDecimal(int n);                          // Q1
int hanoi(int n, char from, char to, char aux);      // Q2
int fibRecursive(int n);                             // Q3
int fibIterative(int n);                             // Q3

// ============================================================
// FILE 2: functions.cpp   (definitions - asli code)
// ============================================================

// Q1: recursive binary-to-decimal
int binaryToDecimal(int n) {
    if (n == 0) {
        return 0;
    }
    return n % 10 + 2 * binaryToDecimal(n / 10);
}

// Q2: Tower of Hanoi - moves return karta hai
int hanoi(int n, char from, char to, char aux) {
    if (n == 0) {
        return 0;
    }
    int m1 = hanoi(n - 1, from, aux, to);
    cout << "Move disk " << n << " from " << from << " to " << to << endl;
    int m2 = hanoi(n - 1, aux, to, from);
    return m1 + 1 + m2;
}

// Q3: recursive Fibonacci
int fibRecursive(int n) {
    if (n <= 1) {
        return n;
    }
    return fibRecursive(n - 1) + fibRecursive(n - 2);
}

// Q3: iterative Fibonacci
int fibIterative(int n) {
    if (n <= 1) {
        return n;
    }
    int a = 0, b = 1, c;
    for (int i = 2; i <= n; i++) {
        c = a + b;
        a = b;
        b = c;
    }
    return b;
}

// ============================================================
// FILE 3: main.cpp   (program yahan se start hota hai)
// ============================================================
int main() {
    // ----- Q1 -----
    int binary;
    cout << "Q1 - Enter a binary number: ";
    cin >> binary;
    cout << "Decimal = " << binaryToDecimal(binary) << endl << endl;

    // ----- Q2 -----
    int disks;
    cout << "Q2 - Enter number of disks: ";
    cin >> disks;
    int total = hanoi(disks, 'A', 'C', 'B');
    cout << "Total moves = " << total << endl << endl;

    // ----- Q3 -----
    int n = 40;
    cout << "Q3 - Fibonacci(" << n << ")" << endl;

    clock_t start = clock();
    int r1 = fibRecursive(n);
    double t1 = double(clock() - start) / CLOCKS_PER_SEC;

    start = clock();
    int r2 = fibIterative(n);
    double t2 = double(clock() - start) / CLOCKS_PER_SEC;

    cout << "Recursive: " << r1 << "  time = " << t1 << " sec" << endl;
    cout << "Iterative: " << r2 << "  time = " << t2 << " sec" << endl;
    return 0;
}
