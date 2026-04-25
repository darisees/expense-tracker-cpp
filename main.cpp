#include <iostream>
#include "include/Transaction.h"
#include "include/FinanceManager.h"
#include "include/FileHandler.h"

using std::cin;
using std::cout;
using std::endl;
using std::string;

int main() {
    FinanceManager fm;
    FileHandler::load(fm);

    int choice;

    while (true) {
        cout << "\n=== Expense Tracker ===\n";
        cout << "1. Add Transaction\n";
        cout << "2. Show Transactions\n";
        cout << "3. Delete Transaction\n";
        cout << "4. Set Budget\n";
        cout << "5. Check Budget\n";
        cout << "6. Exit\n";
        cout << "Choose: ";
        cin >> choice;

        if (choice == 1) {
            int id;
            string type, category, date;
            double amount;

            cout << "ID: ";
            cin >> id;

            cout << "Type (income/expense): ";
            cin >> type;

            cout << "Amount: ";
            cin >> amount;

            cout << "Category: ";
            cin >> category;

            cout << "Date (YYYY-MM-DD): ";
            cin >> date;

            fm.addTransaction(Transaction(id, type, amount, category, date));
            cout << "Transaction added!\n";
        }

        else if (choice == 2) {
            fm.showAllTransactions();
        }

        else if (choice == 3) {
            int id;
            cout << "Enter ID to delete: ";
            cin >> id;

            fm.deleteTransaction(id);
        }

        else if (choice == 4) {
            string category;
            double budget;

            cout << "Category: ";
            cin >> category;

            cout << "Budget: ";
            cin >> budget;

            fm.setBudget(category, budget);
            cout << "Budget set!\n";
        }

        else if (choice == 5) {
            fm.checkBudgetStatus();
        }

        else if (choice == 6) {
            FileHandler::save(fm);
            cout << "Data saved. Exiting...\n";
            break;
        }

        else {
            cout << "Invalid choice!\n";
        }
    }

    return 0;
}