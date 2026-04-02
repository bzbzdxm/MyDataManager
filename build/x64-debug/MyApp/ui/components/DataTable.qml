import QtQuick
import QtQuick.Controls

TableView {
    anchors.fill: parent
    clip: true

    delegate: Rectangle {
        implicitWidth: 150
        implicitHeight: 40
        border.width: 1

        Text {
            anchors.centerIn: parent
            text: {
                if (column === 0) return model.type
                if (column === 1) return model.name
                if (column === 2) return model.extra
                if (column === 3) return model.value
            }
        }
    }

    columns: 4
}