#include "cloudserver.h"

#include <QApplication>
#include "Core/dbcontroler.h"
#include "protocol.h"
int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    qRegisterMetaType<std::shared_ptr<TcpUserConnect>>("std::shared_ptr<TcpUserConnect>");
    qRegisterMetaType<myuint>("myuint");
    qRegisterMetaType<std::shared_ptr<PDU>>("std::shared_ptr<PDU>");
    qRegisterMetaType<qintptr>("qintptr");

    CloudServer w;
    w.show();


    //DBControler::get_instance()->Sql_Connect();

    return a.exec();
}
