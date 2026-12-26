// Name: Laiba Irfan
// Roll Number: 2026-uam-5616
// Q3. Shop sales table (2D array, 6 marks)
//
// Pseudocode:
//   Read sales[3][4] with nested loops
//   Print table with row totals and column totals
//   Print grand total, best shop, best week
//   Address of sales[2][1] = (2*4+1)*4+100 = 136
//
// Explanation: Column size 4 must be written so compiler
//   knows where each row ends in memory.
//   &sales[2][1]-&sales[0][0] = 9, meaning it is 9 ints
//   after the first element.

#include <iostream>
using namespace std;

int rowTotal(const int t[][4], int row) {
    int sum = 0;
    for (int j = 0; j < 4; j++) sum += t[row][j];
    return sum;
}
int colTotal(const int t[][4], int rows, int col) {
    int sum = 0;
    for (int i = 0; i < rows; i++) sum += t[i][col];
    return sum;
}
void printTable(const int t[][4], int rows) {
    cout << "Shop Week1 Week2 Week3 Week4 ShopTotal" << endl;
    for (int i = 0; i < rows; i++) {
        cout << i + 1 << " ";
        for (int j = 0; j < 4; j++) cout << t[i][j] << " ";
        cout << rowTotal(t, i) << endl;
    }
    cout << "WeekTotal ";
    int grand = 0;
    for (int j = 0; j < 4; j++) {
        cout << colTotal(t, rows, j) << " ";
        grand += colTotal(t, rows, j);
    }
    cout << grand << endl;
}

int main() {
    int sales[3][4];
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 4; j++) {
            cout << "Shop " << i + 1 << " Week " << j + 1 << ": ";
            cin >> sales[i][j];
        }

    printTable(sales, 3);

    int bestShop = 0;
    for (int i = 1; i < 3; i++)
        if (rowTotal(sales, i) > rowTotal(sales, bestShop)) bestShop = i;
    cout << "Best shop: " << bestShop + 1 << endl;

    int bestWeek = 0;
    for (int j = 1; j < 4; j++)
        if (colTotal(sales, 3, j) > colTotal(sales, 3, bestWeek)) bestWeek = j;
    cout << "Best week: " << bestWeek + 1 << endl;

    cout << "Address of sales[2][1] = " << (2 * 4 + 1) * 4 + 100 << endl;
    cout << "&sales[2][1] - &sales[0][0] = "
         << &sales[2][1] - &sales[0][0] << endl;
    return 0;
}