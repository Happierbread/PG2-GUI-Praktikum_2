/********************************************************************************
** Form generated from reading UI file 'guiverwaltung.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_GUIVERWALTUNG_H
#define UI_GUIVERWALTUNG_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_guiverwaltung
{
public:
    QAction *actionTiere_laden_JSON;
    QAction *actionTiere_speichern_JSON;
    QAction *actionPersonen_laden_JSON;
    QAction *actionPersonen_speichern_JSON;
    QAction *actionBeenden;
    QWidget *centralwidget;
    QLabel *NationalLabel;
    QPushButton *Push_Tierverwaltung;
    QPushButton *Push_Personverwaltung;
    QMenuBar *menubar;
    QMenu *menuNationalpatk_Manager;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *guiverwaltung)
    {
        if (guiverwaltung->objectName().isEmpty())
            guiverwaltung->setObjectName("guiverwaltung");
        guiverwaltung->resize(992, 635);
        actionTiere_laden_JSON = new QAction(guiverwaltung);
        actionTiere_laden_JSON->setObjectName("actionTiere_laden_JSON");
        actionTiere_speichern_JSON = new QAction(guiverwaltung);
        actionTiere_speichern_JSON->setObjectName("actionTiere_speichern_JSON");
        actionPersonen_laden_JSON = new QAction(guiverwaltung);
        actionPersonen_laden_JSON->setObjectName("actionPersonen_laden_JSON");
        actionPersonen_speichern_JSON = new QAction(guiverwaltung);
        actionPersonen_speichern_JSON->setObjectName("actionPersonen_speichern_JSON");
        actionBeenden = new QAction(guiverwaltung);
        actionBeenden->setObjectName("actionBeenden");
        centralwidget = new QWidget(guiverwaltung);
        centralwidget->setObjectName("centralwidget");
        NationalLabel = new QLabel(centralwidget);
        NationalLabel->setObjectName("NationalLabel");
        NationalLabel->setGeometry(QRect(140, 180, 781, 131));
        QFont font;
        font.setFamilies({QString::fromUtf8("Montserrat")});
        font.setPointSize(40);
        NationalLabel->setFont(font);
        Push_Tierverwaltung = new QPushButton(centralwidget);
        Push_Tierverwaltung->setObjectName("Push_Tierverwaltung");
        Push_Tierverwaltung->setGeometry(QRect(140, 320, 311, 61));
        QFont font1;
        font1.setPointSize(20);
        Push_Tierverwaltung->setFont(font1);
        Push_Personverwaltung = new QPushButton(centralwidget);
        Push_Personverwaltung->setObjectName("Push_Personverwaltung");
        Push_Personverwaltung->setGeometry(QRect(490, 320, 311, 61));
        Push_Personverwaltung->setFont(font1);
        guiverwaltung->setCentralWidget(centralwidget);
        menubar = new QMenuBar(guiverwaltung);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 992, 25));
        menuNationalpatk_Manager = new QMenu(menubar);
        menuNationalpatk_Manager->setObjectName("menuNationalpatk_Manager");
        guiverwaltung->setMenuBar(menubar);
        statusbar = new QStatusBar(guiverwaltung);
        statusbar->setObjectName("statusbar");
        guiverwaltung->setStatusBar(statusbar);

        menubar->addAction(menuNationalpatk_Manager->menuAction());
        menuNationalpatk_Manager->addSeparator();
        menuNationalpatk_Manager->addAction(actionTiere_laden_JSON);
        menuNationalpatk_Manager->addAction(actionTiere_speichern_JSON);
        menuNationalpatk_Manager->addAction(actionPersonen_laden_JSON);
        menuNationalpatk_Manager->addAction(actionPersonen_speichern_JSON);
        menuNationalpatk_Manager->addAction(actionBeenden);

        retranslateUi(guiverwaltung);

        QMetaObject::connectSlotsByName(guiverwaltung);
    } // setupUi

    void retranslateUi(QMainWindow *guiverwaltung)
    {
        guiverwaltung->setWindowTitle(QCoreApplication::translate("guiverwaltung", "guiverwaltung", nullptr));
        actionTiere_laden_JSON->setText(QCoreApplication::translate("guiverwaltung", "Tiere laden (JSON)", nullptr));
        actionTiere_speichern_JSON->setText(QCoreApplication::translate("guiverwaltung", "Tiere speichern (JSON)", nullptr));
        actionPersonen_laden_JSON->setText(QCoreApplication::translate("guiverwaltung", "Personen laden(JSON)", nullptr));
        actionPersonen_speichern_JSON->setText(QCoreApplication::translate("guiverwaltung", "Personen speichern (JSON)", nullptr));
        actionBeenden->setText(QCoreApplication::translate("guiverwaltung", "Beenden", nullptr));
        NationalLabel->setText(QCoreApplication::translate("guiverwaltung", "Nationalpark Manager", nullptr));
        Push_Tierverwaltung->setText(QCoreApplication::translate("guiverwaltung", "Tierverwaltung", nullptr));
        Push_Personverwaltung->setText(QCoreApplication::translate("guiverwaltung", "Personverwaltung", nullptr));
        menuNationalpatk_Manager->setTitle(QCoreApplication::translate("guiverwaltung", "Datei", nullptr));
    } // retranslateUi

};

namespace Ui {
    class guiverwaltung: public Ui_guiverwaltung {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_GUIVERWALTUNG_H
