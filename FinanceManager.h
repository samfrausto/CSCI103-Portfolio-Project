#ifndef FINANCEMANAGER_H
#define FINANCEMANAGER_H

#include "Transaction.h"

#include <string>
#include <vector>

class FinanceManager {
  private:
    std::vector<Transaction *> transactions;
    std::string filename;

    static std::string normalizeDescription(const std::string &input);

  public:
    FinanceManager(const std::string &file);
    ~FinanceManager();

    void clearTransactions();

    void addIncome(const std::string &desc, double amount);
    void addOneTimeExpense(const std::string &desc, double amount);
    void addRecurringSubscription(const std::string &desc, double monthlyCost, int cycles);

    void listTransactions() const;
    double computeBalance() const;
    void printBalanceSummary() const;

    void saveToFile() const;
    void loadFromFile();
};

#endif
