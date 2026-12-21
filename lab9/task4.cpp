// 4. Demonstrate a dangling pointer and explain how to avoid it.

#include <iostream>
using namespace std;

int main() {
    int *ptr = new int(50);
    cout << "Value: " << *ptr << endl;

    delete ptr; // memory freed
    // Now ptr is a DANGLING POINTER - it points to freed memory
    // cout << *ptr; // DANGER! Do NOT use it like this

    // How to avoid:
    ptr = nullptr; // Set to nullptr after delete
    cout << "Pointer is now safe (nullptr). Dangling avoided." << endl;

    // Rule: After delete, always do ptr = nullptr;
    // And never use a pointer after delete without re-allocating it.

    return 0;
}