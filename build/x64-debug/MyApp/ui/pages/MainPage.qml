import QtQuick
import QtQuick.Controls
import MyApp

Column {
    anchors.fill: parent

    Button {
        text: "刷新"
        onClicked: uiBridge.refresh()
    }

    DataTable {
        model: uiBridge.model
    }
}