// 2. Multiply two matrices read from the user and check dimensions.

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int r1, c1, r2, c2;
    cout << "Enter rows and cols of Matrix 1: ";
    cin >> r1 >> c1;
    cout << "Enter rows and cols of Matrix 2: ";
    cin >> r2 >> c2;

    // Check dimensions
    if (c1 != r2) {
        cout << "Multiplication not possible! Cols of 1st must equal Rows of 2nd.";
        return 0;
    }

    vector<vector<int>> A(r1, vector<int>(c1));
    vector<vector<int>> B(r2, vector<int>(c2));
    vector<vector<int>> C(r1, vector<int>(c2, 0));

    cout << "Enter Matrix 1: " << endl;
    for (int i = 0; i < r1; i++)
        for (int j = 0; j < c1; j++)
            cin >> A[i][j];

    cout << "Enter Matrix 2: " << endl;
    for (int i = 0; i < r2; i++)
        for (int j = 0; j < c2; j++)
            cin >> B[i][j];

    // Multiplication
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            for (int k = 0; k < c1; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    cout << "Result: " << endl;
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++)
            cout << C[i][j] << " ";
        cout << endl;
    }
    return 0;
}