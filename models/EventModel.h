// EventModel.h
#pragma once
#include <QAbstractListModel>
#include <vector>
#include "../core/types/Event.h"

class EventModel : public QAbstractListModel {
    Q_OBJECT
public:
    enum Roles {
        TypeRole = Qt::UserRole + 1,
        NameRole,
        ExtraRole,
        ValueRole
    };

    explicit EventModel(QObject* parent = nullptr);

    int rowCount(const QModelIndex& parent = {}) const override;
    QVariant data(const QModelIndex& index, int role) const override;
    QHash<int, QByteArray> roleNames() const override;

    void setDataList(const std::vector<Event>& data);

private:
    std::vector<Event> m_data;
};