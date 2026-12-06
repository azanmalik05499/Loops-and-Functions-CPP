// Name: M Azan Abuzar
// Roll No: 2026-UAM-5813
#include <iostream>
using namespace std;

int main() {
    int pin, choice, amount;
    int balance = 10000, attempts = 0;

    do {
        cout << "Enter PIN: ";
        cin >> pin;
        attempts++;
    } while (pin != 4321 && attempts < 3);

    if (pin == 4321) {

        do {
            cout << "\n1. Check Balance";
            cout << "\n2. Withdraw";
            cout << "\n3. Deposit";
            cout << "\n0. Exit";
            cout << "\nEnter choice: ";
            cin >> choice;

            if (choice == 1) {
                cout << "Balance: " << balance;
            }
            else if (choice == 2) {
                cout << "Enter amount: ";
                cin >> amount;

                if (amount > 0 && amount % 500 == 0 && amount <= balance) {
                    balance = balance - amount;
                    cout << "Withdraw successful";
                }
                else
                    cout << "Invalid amount";
            }
            else if (choice == 3) {
                cout << "Enter amount: ";
                cin >> amount;

                if (amount > 0) {
                    balance = balance + amount;
                    cout << "Deposit successful";
                }
                else
                    cout << "Invalid amount";
            }
            else if (choice != 0)
                cout << "Invalid choice";

        } while (choice != 0);

    }
    else {
        cout << "Card blocked";
    }

    return 0;
}