// Name:Laiba Irfan
// Roll Number: 2026-uam-5616
// Q6. Parking system (scope and lifetime)
//
// Pseudocode:
//   global slots = 10
//   In issueTicket(), local slots = 3
//   static tickets remembers its value between calls
//   Call issueTicket() twice in main
//   Then add 5 to global slots
//
// Predicted Output (before running):
//   local 4, global 10, ticket 1
//   local 4, global 10, ticket 2
//   main 15
//
// Explanation:
//   1. Name hiding: Inside the function there is a local
//      variable named slots, so writing only slots uses
//      the local one. The global one is hidden.
//   2. ::slots means use the global slots, not the local one.
//   3. tickets is static, so it does not end when the
//      function ends. On the second call it does not start
//      from 0 again, it goes from 1 to 2.

#include <iostream>
using namespace std;

int slots = 10; // global

void issueTicket() {
    int slots = 3; // local, same name
    static int tickets = 0;
    tickets++;
    slots++;
    cout << "local " << slots << ", global " << ::slots
         << ", ticket " << tickets << endl;
}

int main() {
    issueTicket();
    issueTicket();
    slots += 5; // this is the global one, 10 + 5 = 15
    cout << "main " << slots << endl;
    return 0;
}