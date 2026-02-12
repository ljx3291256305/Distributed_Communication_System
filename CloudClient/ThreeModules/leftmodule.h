#ifndef LEFTMODULE_H
#define LEFTMODULE_H

#include <QWidget>

namespace Ui {
class leftModule;
}
enum ACTto{
    ACT_DEV=0,
    ACT_INF,
    ACT_FRIEND,
    ACT_FILE,
};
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

    void on_pushButton_clicked();

signals:
    void sig_Side(int act);

private:
    Ui::leftModule *ui;
};

#endif // LEFTMODULE_H
