#ifndef RECURRINGSUBSCRIPTION_H
#define RECURRINGSUBSCRIPTION_H
#include "transaction.h"
#include <string>
#include <iostream>


class RecurringSubscription : public Transaction{
public:
    RecurringSubscription(std::string desc, double amount);
    void print()const override;
    char getType() const override;
    double applyToBalance() const override;

};
#endif