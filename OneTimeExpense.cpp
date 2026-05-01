#include "OneTimeExpense.h"

#include <iomanip>
#include <iostream>

OneTimeExpense::OneTimeExpense(const std::string &desc, double amt) : Transaction(desc, amt) {}

double OneTimeExpense::applyToBalance() const { return -amount; }

void OneTimeExpense::print() const {
    std::cout << "[Expense] " << displayDescription(description) << " | Amount: $" << std::fixed
              << std::setprecision(2) << amount << '\n';
}

char OneTimeExpense::getTypeCode() const { return 'E'; }

void OneTimeExpense::save(std::ostream &out) const { out << getTypeCode() << ' ' << description << ' ' << amount; }
