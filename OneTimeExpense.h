#ifndef ONE_TIME_EXPENSE_H
#define ONE_TIME_EXPENSE_H
#include <string>
#include <iostream>
#include "transaction.h"

class OneTimeExpense : public Transaction {
public:
    OneTimeExpense(std::string desc, double amount);
    void print() const override;
    char getType() const override;
    double applyToBalance() const override;
};
#endif
    
