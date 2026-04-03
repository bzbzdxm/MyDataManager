// ui/components/TopBar.qml
import QtQuick
import QtQuick.Controls

Row {
    spacing: 6

    signal refreshClicked()

    Button {
        text: "刷新"
        onClicked: refreshClicked()
    }

    Button { text: "进程" }
    Button { text: "DLL" }
    Button { text: "系统" }
}