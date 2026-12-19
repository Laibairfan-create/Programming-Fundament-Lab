//Write a grade calculator for marks 0–100 using the grading scheme of the University semester rules.
#include <iostream>
using namespace std;

int main() {
    int marks;
    cout << "Enter marks (0-100): ";
    cin >> marks;

    if (marks < 0 || marks > 100) {
        cout << "Invalid marks!" << endl;
    }
    else if (marks >= 85) {
        cout << "Grade: A" << endl;
    }
    else if (marks >= 80) {
        cout << "Grade: A-" << endl;
    }
    else if (marks >= 75) {
        cout << "Grade: B+" << endl;
    }
    else if (marks >= 70) {
        cout << "Grade: B" << endl;
    }
    else if (marks >= 65) {
        cout << "Grade: B-" << endl;
    }
    else if (marks >= 60) {
        cout << "Grade: C+" << endl;
    }
    else if (marks >= 55) {
        cout << "Grade: C" << endl;
    }
    else if (marks >= 50) {
        cout << "Grade: D" << endl;
    }
    else {
        cout << "Grade: F (Fail)" << endl;
    }
    return 0;
}