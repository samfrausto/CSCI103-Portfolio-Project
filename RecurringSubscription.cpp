#include <iostream>
#include "RecurringSubscription.h"
#include "transaction.h"
#include <string>
#include <iomanip>
using namespace std;

RecurringSubscription::RecurringSubscription(std::string desc, double amount) : Transaction(desc, amount) {

}

void RecurringSubscription::print() const {
    cout << "Recurring Subscription: " << description << " - $" << fixed << setprecision(2) << amount << endl;
}

char RecurringSubscription::getType() const {
    return 'S';
}

double RecurringSubscription::applyToBalance() const {
    return -amount;
}

