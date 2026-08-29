#ifndef NOTESMODEL_H
#define NOTESMODEL_H

#include <QAbstractListModel>
#include <QStringList>

class NotesModel: public QAbstractListModel{
    Q_OBJECT
public:
    explicit NotesModel(QObject* parent = nullptr);

    int rowCount(const QModelIndex &parent=QModelIndex()) const override;
    QVariant data(const QModelIndex &index, int role) const override;

    Q_INVOKABLE void addNote(const QString &note);
    Q_INVOKABLE void deleteNote(int index);
    Q_INVOKABLE void editNote(int index, const QString &newText);

signals:
    void noteAdded(const QString &note);
    void noteDeleted(int index);
    void noteEdited(int index, const QString &newText);

private:
    QStringList notes;
};

#endif 