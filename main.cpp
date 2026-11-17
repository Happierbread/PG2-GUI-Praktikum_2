#include "guiverwaltung.h"
#include "angestellter.h"
#include "ranger.h"
#include "wissenschaftler.h"
#include "verwaltung.h"


#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    guiverwaltung w;
    w.show();
    return QCoreApplication::exec();
}
