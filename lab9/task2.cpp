// 2. Find the maximum element of an array using only pointer arithmetic.

#include <iostream>
using namespace std;

int main() {
    int arr[5] = {12, 45, 7, 89, 34};
    int *ptr = arr; // ptr points to arr[0]
    int maxVal = *ptr;

    for (int i = 1; i < 5; i++) {
        if (*(ptr + i) > maxVal) {
            maxVal = *(ptr + i);
        }
    }

    cout << "Maximum = " << maxVal;
    return 0;
}