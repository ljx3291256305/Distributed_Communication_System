#ifndef LEFTMODULE_H
#define LEFTMODULE_H

#include <QWidget>

namespace Ui {
class leftModule;
}

class leftModule : public QWidget
{
    Q_OBJECT

public:
    explicit leftModule(QWidget *parent = nullptr);
    ~leftModule();

private slots:
    void on_DevBtn_clicked();

    void on_InfoBtn_clicked();

    void on_FriendBtn_clicked();

    void on_FileBtn_clicked();

    void on_SelfBtn_clicked();

signals:
    void sig_devBtn_click();
    void sig_infoBtn_click();
    void sig_friendBtn_click();

private:
    Ui::leftModule *ui;
};

#endif // LEFTMODULE_H
