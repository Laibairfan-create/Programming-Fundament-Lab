// 1. Read n marks into a vector and print those above the average.

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "How many marks? ";
    cin >> n;

    vector<int> marks(n);
    int sum = 0;

    cout << "Enter marks: ";
    for (int i = 0; i < n; i++) {
        cin >> marks[i];
        sum += marks[i];
    }

    double avg = (double)sum / n;
    cout << "Average = " << avg << endl;
    cout << "Marks above average: ";

    for (int i = 0; i < n; i++) {
        if (marks[i] > avg) {
            cout << marks[i] << " ";
        }
    }
    return 0;
}