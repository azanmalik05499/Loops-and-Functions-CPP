// Name: M Azan Abuzar
// Roll No: 2026-UAM-5813

#include <iostream>
using namespace std;

int main() {
    int units, total = 0, days = 0;
    int highest = 0, count = 0;

    cout << "Enter units: ";
    cin >> units;

    while (units != -1) {

        if (units < 0) {
            cout << "Invalid! Enter again: ";
        }
        else {
            total = total + units;
            days++;

            if (units > highest)
                highest = units;

            if (units > 10)
                count++;
        }

        cout << "Enter units: ";
        cin >> units;
    }

    if (days == 0)
        cout << "No readings entered";

    else {
        cout << "Days: " << days << endl;
        cout << "Total: " << total << endl;
        cout << "Average: " << (float)total / days << endl;
        cout << "Highest: " << highest << endl;
        cout << "Days above 10: " << count << endl;
    }

    return 0;
}