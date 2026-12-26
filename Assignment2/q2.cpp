// Name: Laiba Irfan
// Roll Number: 2026-uam-5616
// Q2. Online order tracker (std::vector, 5 marks)
//
// Pseudocode:
//   Do-while menu: add, remove last, show, total/largest,
//   size/capacity, exit
//   If vector empty, show message
//
// Explanation: size is how many elements are stored now.
//   capacity is how many can be stored without new memory.
//   Vector is better here because number of orders is not
//   known in advance, it grows automatically.

#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> orders;
    int choice;

    do {
        cout << "1 Add  2 Remove last  3 Show  4 Total/Largest  5 Size/Capacity  0 Exit" << endl;
        cout << "Choice: ";
        cin >> choice;

        if (choice == 1) {
            int amount;
            cout << "Amount: ";
            cin >> amount;
            orders.push_back(amount);
            cout << "Size: " << orders.size()
                 << " Capacity: " << orders.capacity() << endl;
        }
        else if (choice == 2) {
            if (orders.empty()) cout << "No orders" << endl;
            else {
                orders.pop_back();
                cout << "Removed last order" << endl;
            }
        }
        else if (choice == 3) {
            if (orders.empty()) cout << "No orders" << endl;
            else {
                for (int x : orders) cout << x << " ";
                cout << endl;
            }
        }
        else if (choice == 4) {
            if (orders.empty()) cout << "No orders" << endl;
            else {
                int total = 0, largest = orders[0];
                for (int x : orders) {
                    total += x;
                    if (x > largest) largest = x;
                }
                cout << "Total: " << total << " Largest: " << largest << endl;
            }
        }
        else if (choice == 5) {
            cout << "Size: " << orders.size()
                 << " Capacity: " << orders.capacity() << endl;
        }
        else if (choice != 0) {
            cout << "Invalid choice" << endl;
        }
    } while (choice != 0);
    return 0;
}