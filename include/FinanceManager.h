#pragma once
#include <vector>
#include <map>
#include <string>
#include "Transaction.h"

using std::vector;
using std::map;
using std::string;

class FinanceManager {
private:
    vector<Transaction> transactions;
    map<string, double> categoryBudgets;

public:
    // Transaction
    void addTransaction(const Transaction& t);
    vector<Transaction> getAllTransactions() const;
    void showAllTransactions() const;

    // Delete
    void deleteTransaction(int id);

    // Budget
    void setBudget(const string& category, double amount);
    double getCategoryExpense(const string& category) const;
    void checkBudgetStatus() const;
};