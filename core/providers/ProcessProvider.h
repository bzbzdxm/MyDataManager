// ProcessProvider.h
#pragma once
#include "IDataProvider.h"

class ProcessProvider : public IDataProvider {
public:
    std::vector<Event> fetch() override;
};