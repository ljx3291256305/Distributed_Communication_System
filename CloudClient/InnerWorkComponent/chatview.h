#ifndef CHATVIEW_H
#define CHATVIEW_H

#include <QWidget>
#include <QVBoxLayout>
#include <QTimer>
#include <QScrollArea>
#include <QStyleOption>
#include <QPainter>
namespace Ui {
class ChatView;
}

class ChatView : public QWidget
{
    Q_OBJECT

public:
    explicit ChatView(QWidget *parent = nullptr);
    ~ChatView();

    void appendChatItem(QWidget * item);

    void prependChatItem(QWidget * item);

    void insertChatItem(QWidget * before,QWidget * item);
protected:
    bool eventFilter(QObject * o,QEvent *e) override;
    void paintEvent(QPaintEvent *event) override;
private:
    Ui::ChatView *ui;
    void initSytleSheet();
private:
    QVBoxLayout *m_pVl;
    QScrollArea *m_scroll;
    bool isAppended;
public slots:
    void onVScrollBarMoved();
};

#endif // CHATVIEW_H
