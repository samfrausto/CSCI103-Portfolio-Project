#include "RecurringSubscription.h"

#include <iomanip>
#include <iostream>

RecurringSubscription::RecurringSubscription(const std::string &desc, double monthlyCost, int cycles)
    : Transaction(desc, monthlyCost), billingCycles(cycles) {}

double RecurringSubscription::applyToBalance() const { return -(amount * billingCycles); }

void RecurringSubscription::print() const {
    std::cout << "[Subscription] " << displayDescription(description) << " | Monthly: $" << std::fixed
              << std::setprecision(2) << amount << " | Cycles: " << billingCycles << " | Total: $"
              << (amount * billingCycles) << '\n';
}

char RecurringSubscription::getTypeCode() const { return 'S'; }

void RecurringSubscription::save(std::ostream &out) const {
    out << getTypeCode() << ' ' << description << ' ' << amount << ' ' << billingCycles;
}
