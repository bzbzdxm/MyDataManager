#pragma once
#include <vector>
#include "../types/Event.h"

class IDataProvider {
public:
    virtual ~IDataProvider() = default;
    virtual std::vector<Event> fetch() = 0;
};