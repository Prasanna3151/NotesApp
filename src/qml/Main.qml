import QtQuick 2.15
import QtQuick.Controls 2.15

ApplicationWindow {
    visible: true
    width: 400
    height: 600
    title: "Notes App"

    Column {
        id: contentColumn
        spacing: 10
        width: parent.width - 20
        height: parent.height - 20
        x: 10
        y: 10

        Row {
            id: addRow
            spacing: 10
            TextField {
                id: noteInput
                placeholderText: "Write a note..."
                width: 250
            }
            Button {
                text: "Add"
                onClicked: {
                    const trimmedText = noteInput.text.trim();
                    if (trimmedText.length > 0) {
                        notesModel.addNote(trimmedText);
                        noteInput.clear();
                    }
                }
            }
        }

        ListView {
            width: parent.width
            height: parent.height - addRow.height - contentColumn.spacing
            model: notesModel
            delegate: Item {
                id: noteDelegate
                property bool editing: false
                width: ListView.view.width
                height: 50

                Row {
                    spacing: 10
                    anchors.verticalCenter: parent.verticalCenter
                    width: parent.width

                    Text {
                        visible: !noteDelegate.editing
                        text: model.display
                        width: 200
                        anchors.verticalCenter: parent.verticalCenter
                    }

                    TextField {
                        id: editField
                        visible: noteDelegate.editing
                        text: model.display
                        width: 200
                        anchors.verticalCenter: parent.verticalCenter
                    }

                    Button {
                        text: noteDelegate.editing ? "Save" : "Edit"
                        onClicked: {
                            if (noteDelegate.editing) {
                                const updatedText = editField.text.trim();
                                if (updatedText.length > 0) {
                                    notesModel.editNote(index, updatedText);
                                }
                                noteDelegate.editing = false;
                            } else {
                                editField.text = model.display;
                                noteDelegate.editing = true;
                            }
                        }
                    }

                    Button {
                        visible: !noteDelegate.editing
                        text: "Delete"
                        onClicked: notesModel.deleteNote(index)
                    }
                }
            }
        }
    }
}
