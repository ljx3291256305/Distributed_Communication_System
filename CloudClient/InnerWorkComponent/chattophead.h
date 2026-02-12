#ifndef CHATTOPHEAD_H
#define CHATTOPHEAD_H

#include <QWidget>

namespace Ui {
class ChatTopHead;
}

class ChatTopHead : public QWidget
{
    Q_OBJECT

public:
    explicit ChatTopHead(QWidget *parent = nullptr);
    ~ChatTopHead();

    void set_info(const QString id,QString name);

private:
    Ui::ChatTopHead *ui;

    QString obj_id;
};

#endif // CHATTOPHEAD_H
