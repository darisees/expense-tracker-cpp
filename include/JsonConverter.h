#pragma once
#include "Transaction.h"
#include "../external/json.hpp"

using nlohmann::json;

class JsonConverter {
public:
    static json toJson(const Transaction& t);
    static Transaction fromJson(const json& j);
};