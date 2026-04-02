// UiBridge.h
#pragma once
#include <QObject>
#include "../core/manager/DataManager.h"
#include "../models/EventModel.h"
#include "../core/providers/ProcessProvider.h"

class UiBridge : public QObject {
    Q_OBJECT
        Q_PROPERTY(EventModel* model READ model CONSTANT)

public:
    explicit UiBridge(QObject* parent = nullptr);

    EventModel* model();

    Q_INVOKABLE void refresh();

private:
    DataManager m_manager;
    EventModel m_model;
    ProcessProvider m_processProvider;
};