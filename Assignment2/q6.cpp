// Name: Laiba Irfan
// Roll Number: 2026-uam-5616
// Q6. Rainfall recorder (dynamic memory, 6 marks)
//
// Pseudocode:
//   Read n, reject n <= 0
//   rain = new double[n], read values
//   Print total, average, highest
//   delete[] rain, rain = nullptr
//
// Explanation: new memory is stored on heap.
//   Memory leak is when we take memory with new but
//   never delete it, so it stays wasted.
//   Vector needs no delete because it deletes its
//   memory itself when it goes out of scope.

#include <iostream>
using namespace std;

int main() {
    int n;
    do {
        cout << "Enter number of days: ";
        cin >> n;
        if (n <= 0) cout << "Invalid! Enter greater than 0" << endl;
    } while (n <= 0);

    double *rain = new double[n];
    double total = 0, highest = 0;

    for (int i = 0; i < n; i++) {
        cout << "Day " << i + 1 << " rainfall: ";
        cin >> rain[i];
        total += rain[i];
        if (i == 0 || rain[i] > highest) highest = rain[i];
    }

    cout << "Total: " << total << endl;
    cout << "Average: " << total / n << endl;
    cout << "Highest: " << highest << endl;

    delete[] rain;
    rain = nullptr;
    return 0;
}