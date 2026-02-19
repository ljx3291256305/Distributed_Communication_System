#ifndef FRIENDMASSAGER_H
#define FRIENDMASSAGER_H

#include <QWidget>
#include <QListWidgetItem>
#include <QTreeWidget>
#include <QTreeWidgetItem>
#include "protocol.h"
#include <QMap>
#include <QJsonObject>
#include <QJsonArray>
#include <QJsonDocument>
#include "someItem/groupchatitem.h"
namespace Ui {
class FriendMassager;
}

class FriendMassager : public QWidget
{
    Q_OBJECT

public:
    explicit FriendMassager(QWidget *parent = nullptr);

    ~FriendMassager();


    void InitForUi();

    void linkInner();

private slots:
    void on_FriendInformBtn_clicked();
    void on_GroupInformBtn_clicked();


    void on_groBtn_clicked();
    void on_friBtn_clicked();

    void slot_for_FriTree(QString id,QString name);

signals:
    void sig_inform_show(int index);

    void sig_Friendinform_show();
    void sig_groupinform_show();

    void sig_FChatShow(QString id,QString name);
private:
    Ui::FriendMassager *ui;
};

#endif // FRIENDMASSAGER_H
