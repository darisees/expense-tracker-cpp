#include "../include/Transaction.h"

Transaction::Transaction(int id, string type, double amount,
                         string category, string date)
    : id(id), type(type), amount(amount),
      category(category), date(date) {}

int Transaction::getId() const { return id; }
string Transaction::getType() const { return type; }
double Transaction::getAmount() const { return amount; }
string Transaction::getCategory() const { return category; }
string Transaction::getDate() const { return date; }