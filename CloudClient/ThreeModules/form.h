#ifndef FORM_H
#define FORM_H

#include <QWidget>
#include <QSplitter>
#include "leftmodule.h"
#include "midmodule.h"
#include "rightmodule.h"
namespace Ui {
class Form;
}

class Form : public QWidget
{
    Q_OBJECT

public:
    explicit Form(QWidget *parent = nullptr);
    ~Form();
    QSplitter * spliter;
    leftModule * siderBar;
    midModule * midContant;
    rightModule * rightContant;

private:
    Ui::Form *ui;
private:
    void init_Ui();
    void init_Connect();
};

#endif // FORM_H
