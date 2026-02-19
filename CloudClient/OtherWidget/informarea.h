#ifndef INFORMAREA_H
#define INFORMAREA_H

#include <QWidget>

namespace Ui {
class informArea;
}

class informArea : public QWidget
{
    Q_OBJECT

public:
    explicit informArea(QWidget *parent = nullptr);
    ~informArea();

    void slotFriendInformShow();
    void slotGroupInformShow();

private:
    Ui::informArea *ui;
private:
    void init_Ui();
};

#endif // INFORMAREA_H
