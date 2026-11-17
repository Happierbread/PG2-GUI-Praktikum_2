QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    angestellter.cpp \
    main.cpp \
    guiverwaltung.cpp \
    personalverwaltung.cpp \
    ranger.cpp \
    reptil.cpp \
    saeugetier.cpp \
    tier.cpp \
    tierverwaltung.cpp \
    verwaltung.cpp \
    vogel.cpp \
    wissenschaftler.cpp

HEADERS += \
    angestellter.h \
    guiverwaltung.h \
    personalverwaltung.h \
    ranger.h \
    reptil.h \
    saeugetier.h \
    tier.h \
    tierverwaltung.h \
    verwaltung.h \
    vogel.h \
    wissenschaftler.h

FORMS += \
    guiverwaltung.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target
