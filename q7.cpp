// Name: M Azan Abuzar
// Roll No: 2026-UAM-5813

#include <iostream>
#include <cassert>
using namespace std;

double readLitres(int hostel, int day) {
    double litres;

    do {
        cout << "Hostel " << hostel << ", Day " << day << ": ";
        cin >> litres;
    } while (litres < 0 || litres > 20000);

    return litres;
}

double averageOf(double total, int days) {
    return total / days;
}

void updatePeak(double litres, int day, double &peak, int &peakDay) {
    if (litres > peak) {
        peak = litres;
        peakDay = day;
    }
}

bool isOverLimit(double average, double limit = 4000) {
    return average > limit;
}

int main() {
    double total, litres, peak;
    double campusTotal = 0, highest = 0;
    int peakDay, highestHostel = 0;

    assert(averageOf(28000, 7) == 4000);
    assert(isOverLimit(4000) == false);
    assert(isOverLimit(4000.5) == true);
    assert(isOverLimit(4500, 5000) == false);

    for (int i = 1; i <= 3; i++) {
        total = 0;
        peak = 0;
        peakDay = 0;

        for (int j = 1; j <= 7; j++) {
            litres = readLitres(i, j);
            total = total + litres;
            updatePeak(litres, j, peak, peakDay);
        }

        double avg = averageOf(total, 7);

        cout << "\nHostel " << i;
        cout << "\nTotal: " << total;
        cout << "\nAverage: " << avg;
        cout << "\nPeak Day: " << peakDay;
        cout << "\nPeak Litres: " << peak;

        if (isOverLimit(avg))
            cout << "\nOVER LIMIT\n";
        else
            cout << "\nWithin limit\n";

        campusTotal = campusTotal + total;

        if (total > highest) {
            highest = total;
            highestHostel = i;
        }
    }

    cout << "\nCampus Total: " << campusTotal;
    cout << "\nHighest Hostel: " << highestHostel;

    return 0;
}