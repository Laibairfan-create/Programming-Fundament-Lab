// Name: Laiba Irfan
// Roll Number: 2026-uam-5616
// Q3. Cricket tournament scoreboard (nested for loops, 8 marks)
//
// Pseudocode:
//   bestTeam = 1, bestTotal = 0
//   For team = 1 to 4
//       total = 0
//       For match = 1 to 3
//           Input runs
//           While runs < 0 or runs > 500, Input runs again
//           total = total + runs
//       average = total / 3
//       Print team total and average
//       If total > bestTotal, update bestTeam and bestTotal
//   Print best team
// Note for report: Inner loop body runs 12 times in total (4 teams x 3 matches)

#include <iostream>
using namespace std;

int main() {
    int bestTeam = 1;
    int bestTotal = 0;

    for (int team = 1; team <= 4; team++) {
        int total = 0; // har team ke liye dobara 0

        for (int match = 1; match <= 3; match++) {
            int runs;
            cout << "Team " << team << ", match " << match << " runs: ";
            cin >> runs;

            while (runs < 0 || runs > 500) {
                cout << "Invalid! Enter runs 0 to 500: ";
                cin >> runs;
            }
            total = total + runs;
        }

        float average = (float)total / 3;
        cout << "Team " << team << " total: " << total << "  average: " << average << endl;

        if (total > bestTotal) {
            bestTotal = total;
            bestTeam = team;
        }
    }

    cout << "Best team: Team " << bestTeam << " with " << bestTotal << " runs" << endl;
    return 0;
}