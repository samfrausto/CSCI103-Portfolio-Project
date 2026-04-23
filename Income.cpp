#include <iostream>
#include "Income.h"
#include "transaction.h"
#include <string>
#include <iomanip>
using namespace std;

Income::Income(std::string desc, double amount) : Transaction(desc, amount) {

}

void Income::print() const {
    cout << "Income: " << description << " - $" << fixed << setprecision(2) << amount << endl;
}

char Income::getType() const {
    return 'I';
}

double Income::applyToBalance() const {
    return amount;
}