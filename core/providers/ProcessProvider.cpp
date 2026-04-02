// ProcessProvider.cpp
#include "ProcessProvider.h"

std::vector<Event> ProcessProvider::fetch() {
    return {
        {"process", "explorer.exe", "running", 120},
        {"process", "notepad.exe", "idle", 30}
    };
}