// ui/components/FilterBar.qml
import QtQuick
import QtQuick.Controls

TextField {
    id: filter
    placeholderText: "过滤..."

    signal textChangedSignal(string text)

    onTextChanged: textChangedSignal(text)
}