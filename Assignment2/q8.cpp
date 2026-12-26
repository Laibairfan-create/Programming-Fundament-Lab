// Name: Laiba Irfan
// Roll Number: 2026-uam-5616
// Q8. Clinic appointment manager (everything together, 8 marks)
//
// Pseudocode:
//   Test totalFees with assert: 500+800+300 = 1600
//   Do-while menu: add, show all, search by ID,
//   total fees and oldest, exit
//   ID auto starts from 1, age 0 to 120, fee not negative
//
// Explanation: Vector is passed by const reference so
//   no copy is made and function cannot change it.

#include <iostream>
#include <string>
#include <vector>
#include <cassert>
using namespace std;

struct Patient {
    int id;
    string name;
    int age;
    double fee;
};

int findPatient(const vector<Patient> &v, int id) {
    for (int i = 0; i < (int)v.size(); i++)
        if (v[i].id == id) return i;
    return -1;
}
double totalFees(const vector<Patient> &v) {
    double total = 0;
    for (Patient p : v) total += p.fee;
    return total;
}

int main() {
    vector<Patient> test = {{1,"A",20,500},{2,"B",30,800},{3,"C",40,300}};
    assert(totalFees(test) == 1600);

    vector<Patient> patients;
    int nextId = 1;
    int choice;

    do {
        cout << "1 Add  2 Show all  3 Search by ID  4 Total/Oldest  0 Exit" << endl;
        cout << "Choice: ";
        cin >> choice;

        if (choice == 1) {
            Patient p;
            p.id = nextId++;
            cout << "Name: ";
            cin >> p.name;
            do {
                cout << "Age: ";
                cin >> p.age;
                if (p.age < 0 || p.age > 120)
                    cout << "Invalid! Enter 0 to 120" << endl;
            } while (p.age < 0 || p.age > 120);
            do {
                cout << "Fee: ";
                cin >> p.fee;
                if (p.fee < 0)
                    cout << "Invalid! Fee cannot be negative" << endl;
            } while (p.fee < 0);
            patients.push_back(p);
            cout << "Added with ID " << p.id << endl;
        }
        else if (choice == 2) {
            if (patients.empty()) cout << "No patients" << endl;
            else {
                for (int i = 0; i < (int)patients.size(); i++) {
                    for (int j = 0; j < 30; j++) cout << "-";
                    cout << endl;
                    cout << patients[i].id << " " << patients[i].name
                         << " " << patients[i].age << " " << patients[i].fee << endl;
                }
            }
        }
        else if (choice == 3) {
            int id;
            cout << "Enter ID: ";
            cin >> id;
            int index = findPatient(patients, id);
            if (index == -1) cout << "Not found" << endl;
            else cout << patients[index].id << " " << patients[index].name
                      << " " << patients[index].age << " "
                      << patients[index].fee << endl;
        }
        else if (choice == 4) {
            if (patients.empty()) cout << "No patients" << endl;
            else {
                int oldest = 0;
                for (int i = 1; i < (int)patients.size(); i++)
                    if (patients[i].age > patients[oldest].age) oldest = i;
                cout << "Total fees: " << totalFees(patients) << endl;
                cout << "Oldest: " << patients[oldest].name
                     << " age " << patients[oldest].age << endl;
            }
        }
        else if (choice != 0) {
            cout << "Invalid choice" << endl;
        }
    } while (choice != 0);
    return 0;
}