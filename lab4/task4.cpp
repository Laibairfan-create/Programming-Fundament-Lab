//Implement a number-guessing game with at most seven attempts.
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int secret = rand() % 100 + 1; // 1 to 100
    int guess;

    cout << "Guess the number (1-100). You have 7 attempts!" << endl;

    for (int attempt = 1; attempt <= 7; attempt++) {
        cout << "Attempt " << attempt << ": ";
        cin >> guess;

        if (guess == secret) {
            cout << "Congrats! You guessed it in " << attempt << " attempts." << endl;
            return 0;
        }
        else if (guess < secret) {
            cout << "Too Low! Try bigger." << endl;
        }
        else {
            cout << "Too High! Try smaller." << endl;
        }
    }

    cout << "Game Over! The number was: " << secret << endl;
    return 0;
}