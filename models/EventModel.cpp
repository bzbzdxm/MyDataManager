// EventModel.cpp
#include "EventModel.h"

EventModel::EventModel(QObject* parent)
    : QAbstractListModel(parent) {
}

int EventModel::rowCount(const QModelIndex&) const {
    return m_data.size();
}

QVariant EventModel::data(const QModelIndex& index, int role) const {
    if (!index.isValid()) return {};

    const auto& e = m_data[index.row()];

    switch (role) {
    case TypeRole: return e.type;
    case NameRole: return e.name;
    case ExtraRole: return e.extra;
    case ValueRole: return e.value;
    }
    return {};
}

QHash<int, QByteArray> EventModel::roleNames() const {
    return {
        {TypeRole, "type"},
        {NameRole, "name"},
        {ExtraRole, "extra"},
        {ValueRole, "value"}
    };
}

void EventModel::setDataList(const std::vector<Event>& data) {
    beginResetModel();
    m_data = data;
    endResetModel();
}