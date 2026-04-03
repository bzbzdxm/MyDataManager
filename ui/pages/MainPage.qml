// ui/pages/MainPage.qml
import QtQuick
import QtQuick.Controls
import "../components"

Column {
    anchors.fill: parent
    spacing: 4

    TopBar {
        onRefreshClicked: uiBridge.refresh()
    }

    FilterBar {
        onTextChangedSignal: {
            // 后续接 ProxyModel
            console.log("filter:", text)
        }
    }

    DataTable {
        anchors.fill: parent
        model: uiBridge.model
    }
}