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
class FileService : public ServiceCore
{
    Q_OBJECT
public:
    void FileWork();
public:
    explicit FileService(QObject *parent = nullptr);

    void FileTrainsmitOnLine(std::shared_ptr<PDU>Msg);

signals:

};

#endif // FILESERVICE_H
