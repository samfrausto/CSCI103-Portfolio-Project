#include <iostream>
#include "OneTimeExpense.h"
#include "transaction.h"
#include <string>
using namespace std;

OneTimeExpense::OneTimeExpense(std::string desc, double amount) : Transaction(desc, amount) {

}

void OneTimeExpense::print() const {
    cout << "One-Time Expense: " << description << " - $" << amount << endl;
}

char OneTimeExpense::getType() const {
    return 'E';
}
    
double OneTimeExpense::applyToBalance() const {
    return -amount;
}