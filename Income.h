#ifndef INCOME_H
#define INCOME_H

#include "Transaction.h"

class Income : public Transaction {
  public:
    Income(const std::string &desc, double amt);

    double applyToBalance() const override;
    void print() const override;
    char getTypeCode() const override;
    void save(std::ostream &out) const override;
};

#endif
