#include "FinanceManager.h"

#include <iostream>
#include <limits>

using namespace std;

void clearInputError() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

int main() {
    FinanceManager manager("transactions.txt");
    manager.loadFromFile();

    bool running = true;

    while (running) {
        cout << "\n=== Personal Finance Manager ===\n";
        cout << "1. Add Income\n";
        cout << "2. Add One-Time Expense\n";
        cout << "3. Add Recurring Subscription\n";
        cout << "4. List Transactions\n";
        cout << "5. Show Balance Summary\n";
        cout << "6. Save to File\n";
        cout << "7. Exit\n";
        cout << "Choose an option: ";

        int choice;
        cin >> choice;

        if (!cin) {
            cout << "Invalid input. Please enter a number.\n";
            clearInputError();
            continue;
        }

        if (choice == 1) {
            string desc;
            double amount;
            cout << "Enter income description: ";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            getline(cin, desc);
            cout << "Enter amount: ";
            cin >> amount;
            if (!cin) {
                cout << "Invalid amount.\n";
                clearInputError();
                continue;
            }
            manager.addIncome(desc, amount);
            cout << "Income added.\n";
        } else if (choice == 2) {
            string desc;
            double amount;
            cout << "Enter expense description: ";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            getline(cin, desc);
            cout << "Enter amount: ";
            cin >> amount;
            if (!cin) {
                cout << "Invalid amount.\n";
                clearInputError();
                continue;
            }
            manager.addOneTimeExpense(desc, amount);
            cout << "One-time expense added.\n";
        } else if (choice == 3) {
            string desc;
            double monthlyCost;
            int cycles;
            cout << "Enter subscription description: ";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            getline(cin, desc);
            cout << "Enter monthly cost: ";
            cin >> monthlyCost;
            cout << "Enter billing cycles: ";
            cin >> cycles;
            if (!cin) {
                cout << "Invalid subscription values.\n";
                clearInputError();
                continue;
            }
            manager.addRecurringSubscription(desc, monthlyCost, cycles);
            cout << "Recurring subscription added.\n";
        } else if (choice == 4) {
            manager.listTransactions();
        } else if (choice == 5) {
            manager.printBalanceSummary();
        } else if (choice == 6) {
            manager.saveToFile();
        } else if (choice == 7) {
            manager.saveToFile();
            running = false;
            cout << "Goodbye.\n";
        } else {
            cout << "Invalid menu option.\n";
        }
    }

    return 0;
}
