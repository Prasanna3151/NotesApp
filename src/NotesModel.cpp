#include "NotesModel.h"

NotesModel::NotesModel(QObject *parent) : QAbstractListModel(parent){}

int NotesModel::rowCount(const QModelIndex &parent) const{
    Q_UNUSED(parent);
    return notes.size();
}

QVariant NotesModel::data(const QModelIndex &index, int role) const{
    Q_UNUSED(role);
    if(!index.isValid() || index.row()>=notes.size()){
        return QVariant();
    }
    return notes.at(index.row());
}

void NotesModel::addNote(const QString &note){
    const QString trimmedNote = note.trimmed();
    if (trimmedNote.isEmpty()) {
        return;
    }

    beginInsertRows(QModelIndex(), notes.size(), notes.size());
    notes.append(trimmedNote);
    endInsertRows();

    emit noteAdded(trimmedNote);
}

void NotesModel::deleteNote(int index){
    beginRemoveRows(QModelIndex(), index, index);
    notes.removeAt(index);
    endRemoveRows();

    emit noteDeleted(index);
}

void NotesModel::editNote(int index, const QString &newText){
    if(index<0 || index>=notes.size()){
        return;
    }
    notes[index]=newText;
    QModelIndex modelIndex=createIndex(index,0);

    emit dataChanged(modelIndex,modelIndex);
    emit noteEdited(index, newText);
}

