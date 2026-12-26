// Name:Laiba Irfan
// Roll Number: 2026-uam-5616
// Q2. Bank ATM simulator (do-while loop, 6 marks)
//
// Pseudocode:
//   balance = 10000, correctPIN = 4321, attempts = 0
//   Do
//       Input PIN, attempts = attempts + 1
//       If PIN != 4321 and attempts < 3
//           Print "Wrong PIN (attempts left)"
//   While PIN != 4321 and attempts < 3
//   If PIN != 4321
//       Print "Card blocked" and stop
//   Do
//       Show menu, Input choice
//       If choice == 1, Print balance
//       Else if choice == 2, Input amount and check >0, multiple of 500, <= balance
//       Else if choice == 3, Input amount and check >0
//       Else if choice != 0, Print error
//   While choice != 0
//   Print "Thank you"

#include <iostream>
using namespace std;

int main() {
    int balance = 10000;
    int pin;
    int attempts = 0;

    do {
        cout << "Enter PIN: ";
        cin >> pin;
        attempts++;

        if (pin != 4321 && attempts < 3) {
            cout << "Wrong PIN (" << (3 - attempts) << " attempts left)" << endl;
        }
    } while (pin != 4321 && attempts < 3);

    if (pin != 4321) {
        cout << "Card blocked" << endl;
        return 0;
    }

    int choice;
    do {
        cout << "1 Balance  2 Withdraw  3 Deposit  0 Exit" << endl;
        cout << "Choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Balance: Rs. " << balance << endl;
        }
        else if (choice == 2) {
            int amount;
            cout << "Amount: ";
            cin >> amount;
            if (amount <= 0 || amount % 500 != 0) {
                cout << "Invalid amount: must be a multiple of 500" << endl;
            } else if (amount > balance) {
                cout << "Invalid amount: not enough balance" << endl;
            } else {
                balance = balance - amount;
                cout << "Please collect Rs. " << amount << ". New balance: Rs. " << balance << endl;
            }
        }
        else if (choice == 3) {
            int amount;
            cout << "Amount: ";
            cin >> amount;
            if (amount <= 0) {
                cout << "Invalid amount: must be greater than 0" << endl;
            } else {
                balance = balance + amount;
                cout << "Deposited. New balance: Rs. " << balance << endl;
            }
        }
        else if (choice != 0) {
            cout << "Invalid choice" << endl;
        }
    } while (choice != 0);

    cout << "Thank you" << endl;
    return 0;
}