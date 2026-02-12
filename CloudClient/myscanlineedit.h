#ifndef MYSCANLINEEDIT_H
#define MYSCANLINEEDIT_H

#include <QLineEdit>
class MyScanLineEdit : public QLineEdit
{
    Q_OBJECT
public:
    explicit MyScanLineEdit(QWidget *parent = nullptr);
protected:
    void focusInEvent(QFocusEvent *event) override;

signals:
    void GetFocus();
};

#endif // MYSCANLINEEDIT_H
