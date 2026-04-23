#ifndef INCOME_H
#define INCOME_H
#include "transaction.h"
#include <string>
#include <iostream>

class Income : public Transaction{
public:
    Income(std::string desc, double amount);

    void print()const override;
    char getType() const override;
    double applyToBalance() const override;

};
#endif