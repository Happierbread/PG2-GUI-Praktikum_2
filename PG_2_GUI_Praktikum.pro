QT += widgets
HEADERS += json.hpp
CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    angestellter.cpp \
    main.cpp \
    guiverwaltung.cpp \
    personalverwaltung.cpp \
    persondialog.cpp \
    personwindow.cpp \
    ranger.cpp \
    reptil.cpp \
    saeugetier.cpp \
    tier.cpp \
    tierdialog.cpp \
    tierverwaltung.cpp \
    tierwindow.cpp \
    verwaltung.cpp \
    vogel.cpp \
    wissenschaftler.cpp

HEADERS += \
    angestellter.h \
    guiverwaltung.h \
    personalverwaltung.h \
    persondialog.h \
    personwindow.h \
    ranger.h \
    reptil.h \
    saeugetier.h \
    tier.h \
    tierdialog.h \
    tierverwaltung.h \
    tierwindow.h \
    verwaltung.h \
    vogel.h \
    wissenschaftler.h

FORMS += \
    guiverwaltung.ui \
    persondialog.ui \
    personwindow.ui \
    tierdialog.ui \
    tierwindow.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target
