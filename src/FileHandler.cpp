#include "../include/FileHandler.h"
#include "../include/JsonConverter.h"
#include <fstream>

using nlohmann::json;

void FileHandler::save(const FinanceManager& fm) {
    json j;
    j["transactions"] = json::array();

    for (const auto& t : fm.getAllTransactions()) {
        j["transactions"].push_back(JsonConverter::toJson(t));
    }

    std::ofstream file("data/transactions.json");
    file << j.dump(4);
}

void FileHandler::load(FinanceManager& fm) {
    std::ifstream file("data/transactions.json");

    if (!file.is_open()) return;

    json j;
    file >> j;

    for (const auto& item : j["transactions"]) {
        fm.addTransaction(JsonConverter::fromJson(item));
    }
}