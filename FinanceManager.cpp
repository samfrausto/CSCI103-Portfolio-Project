#include "FinanceManager.h"

#include "Income.h"
#include "OneTimeExpense.h"
#include "RecurringSubscription.h"

#include <fstream>
#include <iomanip>
#include <iostream>

FinanceManager::FinanceManager(const std::string &file) : filename(file) {}

FinanceManager::~FinanceManager() { clearTransactions(); }

std::string FinanceManager::normalizeDescription(const std::string &input) {
    std::string output = input;
    for (std::size_t i = 0; i < output.size(); ++i) {
        if (output[i] == ' ') {
            output[i] = '_';
        }
    }
    return output;
}

void FinanceManager::clearTransactions() {
    for (std::size_t i = 0; i < transactions.size(); ++i) {
        delete transactions[i];
    }
    transactions.clear();
}

void FinanceManager::addIncome(const std::string &desc, double amount) {
    transactions.push_back(new Income(normalizeDescription(desc), amount));
}

void FinanceManager::addOneTimeExpense(const std::string &desc, double amount) {
    transactions.push_back(new OneTimeExpense(normalizeDescription(desc), amount));
}

void FinanceManager::addRecurringSubscription(const std::string &desc, double monthlyCost, int cycles) {
    transactions.push_back(new RecurringSubscription(normalizeDescription(desc), monthlyCost, cycles));
}

void FinanceManager::listTransactions() const {
    if (transactions.empty()) {
        std::cout << "No transactions available.\n";
        return;
    }

    std::cout << "\n--- Transactions ---\n";
    for (std::size_t i = 0; i < transactions.size(); ++i) {
        std::cout << (i + 1) << ". ";
        transactions[i]->print();
    }
}

double FinanceManager::computeBalance() const {
    double balance = 0.0;
    for (std::size_t i = 0; i < transactions.size(); ++i) {
        balance += transactions[i]->applyToBalance();
    }
    return balance;
}

void FinanceManager::printBalanceSummary() const {
    std::cout << "\n--- Balance Summary ---\n";
    std::cout << "Total Balance: $" << std::fixed << std::setprecision(2) << computeBalance() << '\n';
}

void FinanceManager::saveToFile() const {
    std::ofstream outFile(filename.c_str());
    if (!outFile) {
        std::cout << "Failed to open file for saving: " << filename << '\n';
        return;
    }

    for (std::size_t i = 0; i < transactions.size(); ++i) {
        transactions[i]->save(outFile);
        outFile << '\n';
    }

    std::cout << "Saved " << transactions.size() << " transaction(s) to " << filename << '\n';
}

void FinanceManager::loadFromFile() {
    std::ifstream inFile(filename.c_str());
    if (!inFile) {
        std::cout << "No existing transaction file found. Starting fresh.\n";
        return;
    }

    clearTransactions();

    char type;
    std::string desc;
    double amt;
    int cycles;

    while (inFile >> type >> desc >> amt) {
        if (type == 'I') {
            transactions.push_back(new Income(desc, amt));
        } else if (type == 'E') {
            transactions.push_back(new OneTimeExpense(desc, amt));
        } else if (type == 'S') {
            if (inFile >> cycles) {
                transactions.push_back(new RecurringSubscription(desc, amt, cycles));
            }
        } else {
            std::string skippedLine;
            std::getline(inFile, skippedLine);
        }
    }

    std::cout << "Loaded " << transactions.size() << " transaction(s) from " << filename << '\n';
}
