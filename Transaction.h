#ifndef TRANSACTION_H
#define TRANSACTION_H

#include <iostream>
#include <string>

class Transaction {
  protected:
    std::string description;
    double amount;

    static std::string displayDescription(const std::string &stored);

  public:
    Transaction(const std::string &desc, double amt);
    virtual ~Transaction();

    virtual double applyToBalance() const = 0;
    virtual void print() const = 0;
    virtual char getTypeCode() const = 0;
    virtual void save(std::ostream &out) const = 0;
};

#endif
