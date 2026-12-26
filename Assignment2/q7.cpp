// Name: Laiba Irfan
// Roll Number: 2026-uam-5616
// Q7. Student result register (array of structures, 8 marks)
//
// Pseudocode:
//   Read 5 students, CGPA only 0.0 to 4.0
//   Print table, topper, search by roll, probation count
//   Print topper name with pointer p->name
//
// Explanation: Use . with a normal variable, like s.name.
//   Use -> with a pointer, like p->name.

#include <iostream>
#include <string>
using namespace std;

struct Student {
    int roll;
    string name;
    double cgpa;
};

void inputStudent(Student &s) {
    cout << "Roll: ";
    cin >> s.roll;
    cout << "Name: ";
    cin >> s.name;
    do {
        cout << "CGPA: ";
        cin >> s.cgpa;
        if (s.cgpa < 0.0 || s.cgpa > 4.0)
            cout << "Invalid! Enter 0.0 to 4.0" << endl;
    } while (s.cgpa < 0.0 || s.cgpa > 4.0);
}
void printStudent(const Student &s) {
    cout << s.roll << " " << s.name << " " << s.cgpa << endl;
}
int findTopper(const Student s[], int n) {
    int top = 0;
    for (int i = 1; i < n; i++)
        if (s[i].cgpa > s[top].cgpa) top = i;
    return top;
}
int findByRoll(const Student s[], int n, int roll) {
    for (int i = 0; i < n; i++)
        if (s[i].roll == roll) return i;
    return -1;
}
int countProbation(const Student s[], int n) {
    int count = 0;
    for (int i = 0; i < n; i++)
        if (s[i].cgpa < 2.0) count++;
    return count;
}

int main() {
    Student list[5];
    for (int i = 0; i < 5; i++) inputStudent(list[i]);

    cout << "Roll Name CGPA" << endl;
    for (int i = 0; i < 5; i++) printStudent(list[i]);

    int topperIndex = findTopper(list, 5);
    Student *p = &list[topperIndex];
    cout << "Topper: " << p->name << endl;

    int roll;
    cout << "Enter roll to search: ";
    cin >> roll;
    int index = findByRoll(list, 5, roll);
    if (index == -1) cout << "Not found" << endl;
    else cout << "Found: " << list[index].name << endl;

    cout << "Probation students: " << countProbation(list, 5) << endl;
    return 0;
}