// ui/components/DataTable.qml
import QtQuick
import QtQuick.Controls

TableView {
    id: table
    anchors.fill: parent
    clip: true

    property var model

    model: table.model

    delegate: Rectangle {
        implicitWidth: 140
        implicitHeight: 36
        border.width: 1

        Text {
            anchors.centerIn: parent

            text: {
                switch (column) {
                case 0: return model.type
                case 1: return model.name
                case 2: return model.extra
                case 3: return model.value
                }
            }
        }
    }

}