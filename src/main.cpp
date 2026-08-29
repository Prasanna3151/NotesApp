#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include <QQmlContext>
#include <QDebug>
#include "NotesModel.h"

int main(int argc, char* argv[]){
    QGuiApplication app(argc, argv);

    QQmlApplicationEngine engine;
    NotesModel notesmodel;

    QObject::connect(
        &notesmodel, &NotesModel::noteAdded, [](const QString &note){
            return qDebug() << "C++ slot lambda: New note added: "<<note;
        }
    );
    QObject::connect(
        &notesmodel, &NotesModel::noteDeleted, [](int index){
            return qDebug() << "C++ slot lambda: Note deleted ar index: "<<index;
        }
    );
    QObject::connect(
        &notesmodel, &NotesModel::noteEdited, [](int index, const QString &newText){
            return qDebug() << "C++ slot lambda: Note edited at index "<<index<<"is "<<newText;
        }
    );

    engine.rootContext()->setContextProperty("notesModel", &notesmodel);

    engine.loadFromModule("NotesApp", "Main");

    return app.exec();
}