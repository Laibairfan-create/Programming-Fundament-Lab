// Name: Laiba Irfan
// Roll Number: 2026-uam-5616
// Q5. Smart meter pointer trace (pointers, 6 marks)
//
// Pseudocode:
//   Predict output, trace address of p
//   swapValues with pointers, test with assert
//   doubleAll with moving pointer, test with assert
//
// Predicted Output:
//   20 10 30 20 3
//   16
// Address trace, readings starts at 1000:
//   start: p = 1000
//   *(p+1) prints 20, p still 1000
//   *p++ prints 10, then p = 1004
//   *++p first p = 1008, prints 30
//   *--p first p = 1004, prints 20
//   end-start = 3

#include <iostream>
#include <cassert>
using namespace std;

void swapValues(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
void doubleAll(int *arr, int n) {
    int *p = arr;
    for (int i = 0; i < n; i++) {
        *p = *p * 2;
        p++;
    }
}

int main() {
    int readings[5] = {10, 20, 30, 40, 50};
    int *p = readings;
    cout << *(p + 1) << " ";
    cout << *p++ << " ";
    cout << *++p << " ";
    cout << *--p << " ";
    int *start = &readings[1];
    int *end = &readings[4];
    cout << end - start << endl;
    int x = 15;
    int *q = &x;
    *q = *q + 1;
    cout << x << endl;

    int a = 5, b = 9;
    swapValues(&a, &b);
    assert(a == 9 && b == 5);

    doubleAll(readings, 5);
    assert(readings[0] == 20);
    assert(readings[1] == 40);
    assert(readings[4] == 100);
    cout << "swapValues and doubleAll tests passed" << endl;
    return 0;
}