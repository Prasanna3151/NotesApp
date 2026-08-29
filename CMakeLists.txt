cmake_minimum_required(VERSION 3.16)

project(NotesApp LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 6.5 REQUIRED COMPONENTS Core Gui Qml Quick)

qt_standard_project_setup()

# Source files
set(SOURCES
    src/main.cpp
    src/NotesModel.cpp
    src/NotesModel.h
)

# Define the executable target
qt_add_executable(NotesAppExec
    ${SOURCES}
)

# Add QML files as a module (attach to NotesApp target)
qt_add_qml_module(NotesAppExec
    URI NotesApp
    VERSION 1.0
    QML_FILES
        src/qml/Main.qml
)

target_link_libraries(NotesAppExec
    PRIVATE Qt6::Core Qt6::Gui Qt6::Qml Qt6::Quick
)
