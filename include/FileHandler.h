#pragma once
#include "FinanceManager.h"

class FileHandler {
public:
    static void save(const FinanceManager& fm);
    static void load(FinanceManager& fm);
};