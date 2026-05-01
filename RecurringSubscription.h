#ifndef RECURRINGSUBSCRIPTION_H
#define RECURRINGSUBSCRIPTION_H

#include "Transaction.h"

class RecurringSubscription : public Transaction {
  private:
    int billingCycles;

  public:
    RecurringSubscription(const std::string &desc, double monthlyCost, int cycles);

    double applyToBalance() const override;
    void print() const override;
    char getTypeCode() const override;
    void save(std::ostream &out) const override;
};

#endif
