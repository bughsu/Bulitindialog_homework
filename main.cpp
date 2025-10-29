#include "cbuiltindialog.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    CBulitindialog w;
    w.show();
    return a.exec();
}
