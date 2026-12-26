// Name: Laiba Irfan
// Roll Number: 2026-uam-5616
// Q1. Exam marks analyser (array, 6 marks)
//
// Pseudocode:
//   Read 8 marks, only 0 to 100
//   Print average, highest, count above average
//   Search a mark and print its index
//   Print index, value and address of each mark
//
// Explanation: Addresses differ by 4 bytes because
//   one int takes 4 bytes and array elements are
//   stored next to each other in memory.

#include <iostream>
using namespace std;

double average(const int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) sum += arr[i];
    return (double)sum / n;
}
int findMax(const int arr[], int n) {
    int max = arr[0];
    for (int i = 1; i < n; i++)
        if (arr[i] > max) max = arr[i];
    return max;
}
int countAbove(const int arr[], int n, double limit) {
    int count = 0;
    for (int i = 0; i < n; i++)
        if (arr[i] > limit) count++;
    return count;
}
int indexOf(const int arr[], int n, int target) {
    for (int i = 0; i < n; i++)
        if (arr[i] == target) return i;
    return -1;
}

int main() {
    int marks[8];
    int n = sizeof(marks) / sizeof(marks[0]);

    for (int i = 0; i < n; i++) {
        do {
            cout << "Enter mark " << i + 1 << ": ";
            cin >> marks[i];
            if (marks[i] < 0 || marks[i] > 100)
                cout << "Invalid! Enter 0 to 100" << endl;
        } while (marks[i] < 0 || marks[i] > 100);
    }

    double avg = average(marks, n);
    cout << "Average: " << avg << endl;
    cout << "Highest: " << findMax(marks, n) << endl;
    cout << "Above average: " << countAbove(marks, n, avg) << endl;

    int target;
    cout << "Enter mark to search: ";
    cin >> target;
    cout << "Index: " << indexOf(marks, n, target) << endl;

    for (int i = 0; i < n; i++) {
        cout << i << " " << marks[i] << " " << &marks[i] << endl;
    }
    return 0;
}