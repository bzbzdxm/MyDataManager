// DataManager.h
#pragma once
#include <vector>
#include "../types/Event.h"
#include "../providers/IDataProvider.h"

class DataManager {
public:
    void addProvider(IDataProvider* provider);
    std::vector<Event> collect();

private:
    std::vector<IDataProvider*> m_providers;
};