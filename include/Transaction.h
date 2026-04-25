#pragma once
#include <string>

using std::string;

class Transaction {
private:
    int id;
    string type;
    double amount;
    string category;
    string date;

public:
    Transaction(int id, string type, double amount,
                string category, string date);

    int getId() const;
    string getType() const;
    double getAmount() const;
    string getCategory() const;
    string getDate() const;
};

void deleteTransaction(int id);