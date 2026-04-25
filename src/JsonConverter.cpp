#include "../include/JsonConverter.h"

json JsonConverter::toJson(const Transaction& t) {
    return {
        {"id", t.getId()},
        {"type", t.getType()},
        {"amount", t.getAmount()},
        {"category", t.getCategory()},
        {"date", t.getDate()}
    };
}

Transaction JsonConverter::fromJson(const json& j) {
    return Transaction(
        j.at("id"),
        j.at("type"),
        j.at("amount"),
        j.at("category"),
        j.at("date")
    );
}