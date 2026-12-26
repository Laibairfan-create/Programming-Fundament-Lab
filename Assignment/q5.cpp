// Name: Laiba Irfan
// Roll Number: 2026-uam-5616
// Q5. Class test results (overloading and reference parameters, 7 marks)
//
// Pseudocode:
//   Function average(int, int) returns (a+b)/2.0
//   Function average(int, int, int) returns (a+b+c)/3.0
//   Function average(double, double) returns (a+b)/2.0
//   Function minMax(a, b, c, &lowest, &highest)
//       lowest = smallest of a,b,c
//       highest = largest of a,b,c
//   In main, test with assert and print results
//
// Report note for average(70, 2.5):
//   Compiler error: call of overloaded 'average(int, double)' is ambiguous
//   Reason: 70 can convert to double for average(double,double) and
//   2.5 can convert to int for average(int,int), so both are equally
//   good matches and the compiler cannot choose one.

#include <iostream>
#include <cassert>
using namespace std;

double average(int a, int b) {
    return (a + b) / 2.0;
}
double average(int a, int b, int c) {
    return (a + b + c) / 3.0;
}
double average(double a, double b) {
    return (a + b) / 2.0;
}

void minMax(int a, int b, int c, int &lowest, int &highest) {
    lowest = a;
    if (b < lowest) lowest = b;
    if (c < lowest) lowest = c;

    highest = a;
    if (b > highest) highest = b;
    if (c > highest) highest = c;
}

int main() {
    assert(average(70, 80) == 75);
    assert(average(60, 70, 80) == 70);
    assert(average(2.5, 3.5) == 3);

    int lowest, highest;
    minMax(70, 92, 85, lowest, highest);
    assert(lowest == 70 && highest == 92);

    cout << "Average of 70, 80 = " << average(70, 80) << endl;
    cout << "Average of 60, 70, 80 = " << average(60, 70, 80) << endl;
    cout << "Average of 2.5, 3.5 = " << average(2.5, 3.5) << endl;
    cout << "Lowest: " << lowest << "  Highest: " << highest << endl;

    // cout << average(70, 2.5); // ERROR: ambiguous call, report ke liye hai
    return 0;
}