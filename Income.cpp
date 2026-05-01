#include "Income.h"

#include <iomanip>
#include <iostream>

Income::Income(const std::string &desc, double amt) : Transaction(desc, amt) {}

double Income::applyToBalance() const { return amount; }

void Income::print() const {
    std::cout << "[Income] " << displayDescription(description) << " | Amount: $" << std::fixed
              << std::setprecision(2) << amount << '\n';
}

char Income::getTypeCode() const { return 'I'; }

void Income::save(std::ostream &out) const { out << getTypeCode() << ' ' << description << ' ' << amount; }
