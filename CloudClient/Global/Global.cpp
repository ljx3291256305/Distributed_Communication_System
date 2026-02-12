#include "Global.h"
#include <QWidget>
#include <QStyle>
std::function<void(QWidget*)>repolish=[](QWidget * w){
    w->style()->unpolish(w);
    w->style()->polish(w);
};
