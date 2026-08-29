# NotesApp

A simple Qt-based notes application built with C++ and QML.

## Features

- Add a new note from a text field
- Display notes in a list
- Edit an existing note inline
- Delete a note
- Built with Qt 6 and CMake

## Project Structure

- `src/main.cpp` - application entry point and model registration
- `src/NotesModel.h` - model declaration for note storage and actions
- `src/NotesModel.cpp` - note add, delete, and edit logic
- `src/qml/Main.qml` - user interface for the app
- `CMakeLists.txt` - CMake configuration for the Qt project

## Requirements

- Qt 6.5 or newer
- CMake 3.16 or newer
- A C++17 compiler

## Build and Run

From the project root:

```bash
cmake -S . -B build
cmake --build build --target NotesAppExec
./build/NotesAppExec
```

## App Flow

1. Enter a note in the text field and click Add.
2. The note appears in the list.
3. Click Edit to modify the text inline.
4. Click Save to confirm the change.
5. Click Delete to remove the note.

## Notes

This app demonstrates a basic QAbstractListModel with QML UI binding and simple model-view interaction in Qt Quick.
 