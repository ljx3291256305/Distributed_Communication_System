#ifndef FILESERVICE_H
#define FILESERVICE_H

#include <QObject>
#include <memory>
#include "protocol.h"
#include <QList>
#include <QMap>
#include <QPair>
#include <QJsonArray>
#include <QJsonDocument>
#include <QJsonObject>
#include "WorkServe/servicecore.h"
#include <QDir>
#include <QString>
#include <QDebug>
#include <stdexcept>
class FileService : public ServiceCore
{
    Q_OBJECT
public:
    void FileWork();
public:
    explicit FileService(QObject *parent = nullptr);

    void FileTrainsmitOnLine(std::shared_ptr<PDU>Msg);

    void FileHeadPicReceive(std::shared_ptr<PDU>Msg);

private:

signals:

};

#endif // FILESERVICE_H
