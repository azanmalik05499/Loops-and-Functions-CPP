// Name: M Azan Abuzar
// Roll No: 2026-UAM-5813

#include <iostream>
#include <cassert>
using namespace std;

double shippingCost(double w, double d, bool express = false) {
    double cost = 120 + 40 * w + 5 * d;

    if (express)
        cost = cost + cost * 0.25;

    return cost;
}

bool isValidParcel(double w) {
    if (w > 0 && w <= 30)
        return true;
    else
        return false;
}

int main() {
    double w, d;
    int e;

    assert(shippingCost(2, 10) == 250);
    assert(isValidParcel(30) == true);
    assert(isValidParcel(0) == false);

    cout << "Enter weight: ";
    cin >> w;

    cout << "Enter distance: ";
    cin >> d;

    cout << "Express (1 Yes, 0 No): ";
    cin >> e;

    if (isValidParcel(w)) {
        cout << "Cost: " << shippingCost(w, d, e);
    }
    else {
        cout << "Invalid weight";
    }

    return 0;
}