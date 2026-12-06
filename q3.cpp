// Name: M Azan Abuzar
// Roll No: 2026-UAM-5813

#include <iostream>
using namespace std;

int main() {
    int runs, total, highest = 0, team = 0;

    for (int i = 1; i <= 4; i++) {
        total = 0;

        cout << "\nTeam " << i << endl;

        for (int j = 1; j <= 3; j++) {
            cout << "Enter runs for match " << j << ": ";
            cin >> runs;

            while (runs < 0 || runs > 500) {
                cout << "Invalid! Enter again: ";
                cin >> runs;
            }

            total = total + runs;
        }

        cout << "Total runs: " << total << endl;
        cout << "Average: " << total / 3.0 << endl;

        if (total > highest) {
            highest = total;
            team = i;
        }
    }

    cout << "\nHighest team: " << team;
    cout << "\nHighest total: " << highest;

    return 0;
}