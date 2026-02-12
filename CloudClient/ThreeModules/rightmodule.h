#ifndef RIGHTMODULE_H
#define RIGHTMODULE_H

#include <QWidget>

namespace Ui {
class rightModule;
}

class rightModule : public QWidget
{
    Q_OBJECT

public:
    explicit rightModule(QWidget *parent = nullptr);
    ~rightModule();

private:
    Ui::rightModule *ui;
private:
    void initForUi();
};

#endif // RIGHTMODULE_H
