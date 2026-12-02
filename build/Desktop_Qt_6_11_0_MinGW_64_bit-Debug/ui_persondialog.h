/********************************************************************************
** Form generated from reading UI file 'persondialog.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PERSONDIALOG_H
#define UI_PERSONDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Persondialog
{
public:
    QLabel *label;
    QLabel *label_2;
    QLineEdit *Line_Vorname;
    QLineEdit *Line_Nachname;
    QLabel *label_3;
    QLabel *label_4;
    QSpinBox *Spin_Stundenahl;
    QSpinBox *Spin_Personalnummer;
    QLabel *label_5;
    QDoubleSpinBox *SpinDouble_Gehalt;
    QStackedWidget *Stacked_Personal;
    QWidget *page;
    QLabel *label_6;
    QLabel *label_7;
    QLineEdit *Line_Revier;
    QLineEdit *Line_Einsatzbereich;
    QPushButton *Next_Ranger;
    QWidget *page_2;
    QLineEdit *Line_Abteilung;
    QLabel *label_9;
    QLabel *label_8;
    QLineEdit *Line_Buero;
    QPushButton *Next_Verwalter;
    QPushButton *Previous_Verwalter;
    QWidget *page_3;
    QLabel *label_10;
    QLabel *label_11;
    QLineEdit *Line_Fachgebiet;
    QSpinBox *Spin_AnzahlStudien;
    QPushButton *Previous_Wissenschaftler;
    QPushButton *Push_save;
    QPushButton *Push_Cancel;

    void setupUi(QDialog *Persondialog)
    {
        if (Persondialog->objectName().isEmpty())
            Persondialog->setObjectName("Persondialog");
        Persondialog->resize(525, 665);
        label = new QLabel(Persondialog);
        label->setObjectName("label");
        label->setGeometry(QRect(70, 50, 121, 31));
        QFont font;
        font.setFamilies({QString::fromUtf8("Montserrat")});
        font.setPointSize(13);
        label->setFont(font);
        label_2 = new QLabel(Persondialog);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(320, 50, 151, 31));
        label_2->setFont(font);
        Line_Vorname = new QLineEdit(Persondialog);
        Line_Vorname->setObjectName("Line_Vorname");
        Line_Vorname->setGeometry(QRect(30, 90, 191, 31));
        Line_Nachname = new QLineEdit(Persondialog);
        Line_Nachname->setObjectName("Line_Nachname");
        Line_Nachname->setGeometry(QRect(290, 90, 201, 31));
        label_3 = new QLabel(Persondialog);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(30, 140, 201, 31));
        label_3->setFont(font);
        label_4 = new QLabel(Persondialog);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(320, 140, 251, 31));
        label_4->setFont(font);
        Spin_Stundenahl = new QSpinBox(Persondialog);
        Spin_Stundenahl->setObjectName("Spin_Stundenahl");
        Spin_Stundenahl->setGeometry(QRect(310, 170, 171, 41));
        Spin_Personalnummer = new QSpinBox(Persondialog);
        Spin_Personalnummer->setObjectName("Spin_Personalnummer");
        Spin_Personalnummer->setGeometry(QRect(40, 170, 171, 41));
        label_5 = new QLabel(Persondialog);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(220, 220, 201, 31));
        label_5->setFont(font);
        SpinDouble_Gehalt = new QDoubleSpinBox(Persondialog);
        SpinDouble_Gehalt->setObjectName("SpinDouble_Gehalt");
        SpinDouble_Gehalt->setGeometry(QRect(200, 250, 151, 41));
        Stacked_Personal = new QStackedWidget(Persondialog);
        Stacked_Personal->setObjectName("Stacked_Personal");
        Stacked_Personal->setGeometry(QRect(30, 330, 471, 221));
        page = new QWidget();
        page->setObjectName("page");
        label_6 = new QLabel(page);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(120, 20, 91, 31));
        label_6->setFont(font);
        label_7 = new QLabel(page);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(70, 110, 171, 31));
        label_7->setFont(font);
        Line_Revier = new QLineEdit(page);
        Line_Revier->setObjectName("Line_Revier");
        Line_Revier->setGeometry(QRect(60, 60, 191, 31));
        Line_Einsatzbereich = new QLineEdit(page);
        Line_Einsatzbereich->setObjectName("Line_Einsatzbereich");
        Line_Einsatzbereich->setGeometry(QRect(60, 150, 191, 31));
        Next_Ranger = new QPushButton(page);
        Next_Ranger->setObjectName("Next_Ranger");
        Next_Ranger->setGeometry(QRect(320, 100, 90, 29));
        Stacked_Personal->addWidget(page);
        page_2 = new QWidget();
        page_2->setObjectName("page_2");
        Line_Abteilung = new QLineEdit(page_2);
        Line_Abteilung->setObjectName("Line_Abteilung");
        Line_Abteilung->setGeometry(QRect(40, 60, 191, 31));
        label_9 = new QLabel(page_2);
        label_9->setObjectName("label_9");
        label_9->setGeometry(QRect(90, 110, 81, 31));
        label_9->setFont(font);
        label_8 = new QLabel(page_2);
        label_8->setObjectName("label_8");
        label_8->setGeometry(QRect(70, 20, 151, 31));
        label_8->setFont(font);
        Line_Buero = new QLineEdit(page_2);
        Line_Buero->setObjectName("Line_Buero");
        Line_Buero->setGeometry(QRect(40, 150, 191, 31));
        Next_Verwalter = new QPushButton(page_2);
        Next_Verwalter->setObjectName("Next_Verwalter");
        Next_Verwalter->setGeometry(QRect(310, 80, 90, 29));
        Previous_Verwalter = new QPushButton(page_2);
        Previous_Verwalter->setObjectName("Previous_Verwalter");
        Previous_Verwalter->setGeometry(QRect(310, 130, 90, 29));
        Stacked_Personal->addWidget(page_2);
        page_3 = new QWidget();
        page_3->setObjectName("page_3");
        label_10 = new QLabel(page_3);
        label_10->setObjectName("label_10");
        label_10->setGeometry(QRect(40, 110, 201, 31));
        label_10->setFont(font);
        label_11 = new QLabel(page_3);
        label_11->setObjectName("label_11");
        label_11->setGeometry(QRect(70, 20, 151, 31));
        label_11->setFont(font);
        Line_Fachgebiet = new QLineEdit(page_3);
        Line_Fachgebiet->setObjectName("Line_Fachgebiet");
        Line_Fachgebiet->setGeometry(QRect(40, 60, 191, 31));
        Spin_AnzahlStudien = new QSpinBox(page_3);
        Spin_AnzahlStudien->setObjectName("Spin_AnzahlStudien");
        Spin_AnzahlStudien->setGeometry(QRect(40, 150, 181, 41));
        Previous_Wissenschaftler = new QPushButton(page_3);
        Previous_Wissenschaftler->setObjectName("Previous_Wissenschaftler");
        Previous_Wissenschaftler->setGeometry(QRect(310, 110, 90, 29));
        Stacked_Personal->addWidget(page_3);
        Push_save = new QPushButton(Persondialog);
        Push_save->setObjectName("Push_save");
        Push_save->setGeometry(QRect(150, 590, 90, 29));
        Push_Cancel = new QPushButton(Persondialog);
        Push_Cancel->setObjectName("Push_Cancel");
        Push_Cancel->setGeometry(QRect(320, 590, 90, 29));

        retranslateUi(Persondialog);

        Stacked_Personal->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(Persondialog);
    } // setupUi

    void retranslateUi(QDialog *Persondialog)
    {
        Persondialog->setWindowTitle(QCoreApplication::translate("Persondialog", "Dialog", nullptr));
        label->setText(QCoreApplication::translate("Persondialog", "Vorname:", nullptr));
        label_2->setText(QCoreApplication::translate("Persondialog", "Nachname:", nullptr));
        label_3->setText(QCoreApplication::translate("Persondialog", "Personalnummer:", nullptr));
        label_4->setText(QCoreApplication::translate("Persondialog", "StundenZahl:", nullptr));
        label_5->setText(QCoreApplication::translate("Persondialog", "Gehalt:", nullptr));
        label_6->setText(QCoreApplication::translate("Persondialog", "Revier:", nullptr));
        label_7->setText(QCoreApplication::translate("Persondialog", "Einsatzbereich:", nullptr));
        Next_Ranger->setText(QCoreApplication::translate("Persondialog", "Next", nullptr));
        Line_Abteilung->setText(QString());
        label_9->setText(QCoreApplication::translate("Persondialog", "Buero:", nullptr));
        label_8->setText(QCoreApplication::translate("Persondialog", "Abteilung:", nullptr));
        Line_Buero->setText(QString());
        Next_Verwalter->setText(QCoreApplication::translate("Persondialog", "Next", nullptr));
        Previous_Verwalter->setText(QCoreApplication::translate("Persondialog", "Previous", nullptr));
        label_10->setText(QCoreApplication::translate("Persondialog", "Anzahl Studien:", nullptr));
        label_11->setText(QCoreApplication::translate("Persondialog", "Fachgebiet:", nullptr));
        Line_Fachgebiet->setText(QString());
        Previous_Wissenschaftler->setText(QCoreApplication::translate("Persondialog", "Previous", nullptr));
        Push_save->setText(QCoreApplication::translate("Persondialog", "Save", nullptr));
        Push_Cancel->setText(QCoreApplication::translate("Persondialog", "Cancel", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Persondialog: public Ui_Persondialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PERSONDIALOG_H
