#ifndef TRANSACTION_H
#define TRANSACTION_H
#include <string>
#include <iostream>

class Transaction{
public:
    Transaction(std::string desc, double amount);
    double getAmount() const;

    virtual ~Transaction();
    virtual void print()const = 0;
    virtual char getType() const = 0;
    virtual double applyToBalance() const = 0;

protected:
    std::string description;
    double amount;

};
#endif