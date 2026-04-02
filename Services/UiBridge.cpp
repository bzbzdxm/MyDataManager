// UiBridge.cpp
#include "UiBridge.h"

UiBridge::UiBridge(QObject* parent)
    : QObject(parent)
{
    m_manager.addProvider(&m_processProvider);
    refresh();
}

EventModel* UiBridge::model() {
    return &m_model;
}

void UiBridge::refresh() {
    auto data = m_manager.collect();
    m_model.setDataList(data);
}