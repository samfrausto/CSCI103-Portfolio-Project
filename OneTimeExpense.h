#ifndef ONETIMEEXPENSE_H
#define ONETIMEEXPENSE_H

#include "Transaction.h"

class OneTimeExpense : public Transaction {
  public:
    OneTimeExpense(const std::string &desc, double amt);

    double applyToBalance() const override;
    void print() const override;
    char getTypeCode() const override;
    void save(std::ostream &out) const override;
};

#endif
