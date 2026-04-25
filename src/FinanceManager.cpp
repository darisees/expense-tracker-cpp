#include "../include/FinanceManager.h"
#include <iostream>
#include <algorithm>

using std::cout;
using std::endl;

// Transaction Management
void FinanceManager::addTransaction(const Transaction& t) {
    transactions.push_back(t);
}

vector<Transaction> FinanceManager::getAllTransactions() const {
    return transactions;
}

void FinanceManager::showAllTransactions() const {
    if (transactions.empty()) {
        cout << "No transactions available.\n";
        return;
    }

    for (const auto& t : transactions) {
        cout << "ID: " << t.getId()
             << " | Type: " << t.getType()
             << " | Amount: " << t.getAmount()
             << " | Category: " << t.getCategory()
             << " | Date: " << t.getDate()
             << endl;
    }
}

// Delete Transaction
void FinanceManager::deleteTransaction(int id) {
    auto oldSize = transactions.size();

    transactions.erase(
        std::remove_if(transactions.begin(), transactions.end(),
            [id](const Transaction& t) {
                return t.getId() == id;
            }),
        transactions.end()
    );

    if (transactions.size() < oldSize) {
        cout << "Transaction deleted successfully.\n";
    } else {
        cout << "Transaction with ID " << id << " not found.\n";
    }
}

// Budget System
void FinanceManager::setBudget(const string& category, double amount) {
    categoryBudgets[category] = amount;
}

double FinanceManager::getCategoryExpense(const string& category) const {
    double total = 0;

    for (const auto& t : transactions) {
        if (t.getType() == "expense" && t.getCategory() == category) {
            total += t.getAmount();
        }
    }

    return total;
}

void FinanceManager::checkBudgetStatus() const {
    cout << "\n=== Budget Status ===" << endl;

    if (categoryBudgets.empty()) {
        cout << "No budgets set.\n";
        return;
    }

    for (const auto& pair : categoryBudgets) {
        string category = pair.first;
        double budget = pair.second;
        double expense = getCategoryExpense(category);

        cout << category
             << " | Budget: " << budget
             << " | Used: " << expense;

        if (expense > budget) {
            cout << " (OVER BUDGET!)";
        }

        cout << endl;
    }
}