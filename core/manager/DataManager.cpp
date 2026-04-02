// DataManager.cpp
#include "DataManager.h"

void DataManager::addProvider(IDataProvider* provider) {
    m_providers.push_back(provider);
}

std::vector<Event> DataManager::collect() {
    std::vector<Event> result;

    for (auto* p : m_providers) {
        auto data = p->fetch();
        result.insert(result.end(), data.begin(), data.end());
    }

    return result;
}