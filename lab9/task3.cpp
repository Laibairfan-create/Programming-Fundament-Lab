// 3. Create a dynamic 2-D array, fill it and free it correctly.

#include <iostream>
using namespace std;

int main() {
    int rows = 2, cols = 3;

    // Create
    int **arr = new int*[rows];
    for (int i = 0; i < rows; i++) {
        arr[i] = new int[cols];
    }

    // Fill
    cout << "Enter " << rows * cols << " values: ";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> arr[i][j];
        }
    }

    // Print
    cout << "Matrix: " << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    // Free correctly - first rows, then main pointer
    for (int i = 0; i < rows; i++) {
        delete[] arr[i];
    }
    delete[] arr;
    arr = nullptr;

    cout << "Memory freed successfully.";
    return 0;
}