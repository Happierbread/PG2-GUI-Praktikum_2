/********************************************************************************
** Form generated from reading UI file 'tierdialog.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_TIERDIALOG_H
#define UI_TIERDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_TierDialog
{
public:
    QLineEdit *Line_Bezeichnung;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *label_4;
    QSpinBox *SpinAnzahl;
    QStackedWidget *Stacked_Tier;
    QWidget *Page_Sauegetier;
    QLabel *label_5;
    QLabel *label_6;
    QLabel *label_7;
    QSpinBox *Spin_Tragzeit;
    QDoubleSpinBox *SpinDouble_Durchschnitt;
    QCheckBox *Check_Rudel;
    QPushButton *Next_sauege;
    QWidget *Page_Reptil;
    QLabel *label_11;
    QLabel *label_12;
    QDoubleSpinBox *SpinDouble_optimaleTemperatur;
    QLabel *label_13;
    QCheckBox *Check_Giftig;
    QCheckBox *Check_Wechselwarm;
    QPushButton *Previous_reptil;
    QPushButton *Next_Reptil;
    QWidget *Page_Vogel;
    QDoubleSpinBox *SpinDoubleFluegelspannweite;
    QLabel *label_10;
    QLabel *label_8;
    QLabel *label_9;
    QDoubleSpinBox *SpinDOuble_Flugreichweite;
    QCheckBox *Check_Zugvogel;
    QPushButton *Previous_zug;
    QCheckBox *Check_Gefaehrdet;
    QCheckBox *Check_Raubtier;
    QPushButton *Push_Save;
    QPushButton *Push_cancl;

    void setupUi(QDialog *TierDialog)
    {
        if (TierDialog->objectName().isEmpty())
            TierDialog->setObjectName("TierDialog");
        TierDialog->resize(584, 672);
        Line_Bezeichnung = new QLineEdit(TierDialog);
        Line_Bezeichnung->setObjectName("Line_Bezeichnung");
        Line_Bezeichnung->setGeometry(QRect(140, 60, 301, 41));
        label = new QLabel(TierDialog);
        label->setObjectName("label");
        label->setGeometry(QRect(200, 30, 171, 31));
        QFont font;
        font.setFamilies({QString::fromUtf8("Montserrat")});
        font.setPointSize(13);
        label->setFont(font);
        label_2 = new QLabel(TierDialog);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(100, 110, 171, 31));
        label_2->setFont(font);
        label_3 = new QLabel(TierDialog);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(340, 110, 171, 31));
        label_3->setFont(font);
        label_4 = new QLabel(TierDialog);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(240, 170, 171, 31));
        label_4->setFont(font);
        SpinAnzahl = new QSpinBox(TierDialog);
        SpinAnzahl->setObjectName("SpinAnzahl");
        SpinAnzahl->setGeometry(QRect(200, 210, 181, 41));
        Stacked_Tier = new QStackedWidget(TierDialog);
        Stacked_Tier->setObjectName("Stacked_Tier");
        Stacked_Tier->setGeometry(QRect(50, 270, 491, 291));
        Page_Sauegetier = new QWidget();
        Page_Sauegetier->setObjectName("Page_Sauegetier");
        label_5 = new QLabel(Page_Sauegetier);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(100, 10, 171, 31));
        label_5->setFont(font);
        label_6 = new QLabel(Page_Sauegetier);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(110, 80, 101, 31));
        label_6->setFont(font);
        label_7 = new QLabel(Page_Sauegetier);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(40, 170, 271, 31));
        label_7->setFont(font);
        Spin_Tragzeit = new QSpinBox(Page_Sauegetier);
        Spin_Tragzeit->setObjectName("Spin_Tragzeit");
        Spin_Tragzeit->setGeometry(QRect(80, 120, 181, 41));
        SpinDouble_Durchschnitt = new QDoubleSpinBox(Page_Sauegetier);
        SpinDouble_Durchschnitt->setObjectName("SpinDouble_Durchschnitt");
        SpinDouble_Durchschnitt->setGeometry(QRect(60, 210, 231, 51));
        Check_Rudel = new QCheckBox(Page_Sauegetier);
        Check_Rudel->setObjectName("Check_Rudel");
        Check_Rudel->setGeometry(QRect(120, 40, 92, 25));
        Next_sauege = new QPushButton(Page_Sauegetier);
        Next_sauege->setObjectName("Next_sauege");
        Next_sauege->setGeometry(QRect(360, 180, 90, 31));
        Stacked_Tier->addWidget(Page_Sauegetier);
        Page_Reptil = new QWidget();
        Page_Reptil->setObjectName("Page_Reptil");
        label_11 = new QLabel(Page_Reptil);
        label_11->setObjectName("label_11");
        label_11->setGeometry(QRect(30, 200, 271, 31));
        label_11->setFont(font);
        label_12 = new QLabel(Page_Reptil);
        label_12->setObjectName("label_12");
        label_12->setGeometry(QRect(80, 30, 171, 31));
        label_12->setFont(font);
        SpinDouble_optimaleTemperatur = new QDoubleSpinBox(Page_Reptil);
        SpinDouble_optimaleTemperatur->setObjectName("SpinDouble_optimaleTemperatur");
        SpinDouble_optimaleTemperatur->setGeometry(QRect(30, 140, 231, 51));
        label_13 = new QLabel(Page_Reptil);
        label_13->setObjectName("label_13");
        label_13->setGeometry(QRect(30, 100, 261, 31));
        label_13->setFont(font);
        Check_Giftig = new QCheckBox(Page_Reptil);
        Check_Giftig->setObjectName("Check_Giftig");
        Check_Giftig->setGeometry(QRect(80, 60, 92, 25));
        Check_Wechselwarm = new QCheckBox(Page_Reptil);
        Check_Wechselwarm->setObjectName("Check_Wechselwarm");
        Check_Wechselwarm->setGeometry(QRect(80, 240, 92, 25));
        Previous_reptil = new QPushButton(Page_Reptil);
        Previous_reptil->setObjectName("Previous_reptil");
        Previous_reptil->setGeometry(QRect(360, 180, 90, 31));
        Next_Reptil = new QPushButton(Page_Reptil);
        Next_Reptil->setObjectName("Next_Reptil");
        Next_Reptil->setGeometry(QRect(360, 220, 90, 31));
        Stacked_Tier->addWidget(Page_Reptil);
        Page_Vogel = new QWidget();
        Page_Vogel->setObjectName("Page_Vogel");
        SpinDoubleFluegelspannweite = new QDoubleSpinBox(Page_Vogel);
        SpinDoubleFluegelspannweite->setObjectName("SpinDoubleFluegelspannweite");
        SpinDoubleFluegelspannweite->setGeometry(QRect(70, 220, 231, 51));
        label_10 = new QLabel(Page_Vogel);
        label_10->setObjectName("label_10");
        label_10->setGeometry(QRect(70, 180, 271, 31));
        label_10->setFont(font);
        label_8 = new QLabel(Page_Vogel);
        label_8->setObjectName("label_8");
        label_8->setGeometry(QRect(110, 20, 171, 31));
        label_8->setFont(font);
        label_9 = new QLabel(Page_Vogel);
        label_9->setObjectName("label_9");
        label_9->setGeometry(QRect(90, 90, 211, 31));
        label_9->setFont(font);
        SpinDOuble_Flugreichweite = new QDoubleSpinBox(Page_Vogel);
        SpinDOuble_Flugreichweite->setObjectName("SpinDOuble_Flugreichweite");
        SpinDOuble_Flugreichweite->setGeometry(QRect(70, 120, 231, 51));
        Check_Zugvogel = new QCheckBox(Page_Vogel);
        Check_Zugvogel->setObjectName("Check_Zugvogel");
        Check_Zugvogel->setGeometry(QRect(130, 60, 92, 25));
        Previous_zug = new QPushButton(Page_Vogel);
        Previous_zug->setObjectName("Previous_zug");
        Previous_zug->setGeometry(QRect(360, 210, 90, 31));
        Stacked_Tier->addWidget(Page_Vogel);
        Check_Gefaehrdet = new QCheckBox(TierDialog);
        Check_Gefaehrdet->setObjectName("Check_Gefaehrdet");
        Check_Gefaehrdet->setGeometry(QRect(110, 140, 92, 25));
        Check_Raubtier = new QCheckBox(TierDialog);
        Check_Raubtier->setObjectName("Check_Raubtier");
        Check_Raubtier->setGeometry(QRect(360, 140, 92, 25));
        Push_Save = new QPushButton(TierDialog);
        Push_Save->setObjectName("Push_Save");
        Push_Save->setGeometry(QRect(170, 590, 90, 29));
        Push_cancl = new QPushButton(TierDialog);
        Push_cancl->setObjectName("Push_cancl");
        Push_cancl->setGeometry(QRect(310, 590, 90, 29));

        retranslateUi(TierDialog);

        Stacked_Tier->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(TierDialog);
    } // setupUi

    void retranslateUi(QDialog *TierDialog)
    {
        TierDialog->setWindowTitle(QCoreApplication::translate("TierDialog", "Dialog", nullptr));
        label->setText(QCoreApplication::translate("TierDialog", "Bezeichnung:", nullptr));
        label_2->setText(QCoreApplication::translate("TierDialog", "Gefaehrdet:", nullptr));
        label_3->setText(QCoreApplication::translate("TierDialog", "Raubtier:", nullptr));
        label_4->setText(QCoreApplication::translate("TierDialog", "Anzahl:", nullptr));
        label_5->setText(QCoreApplication::translate("TierDialog", "Rudel Tier: ", nullptr));
        label_6->setText(QCoreApplication::translate("TierDialog", "Tragzeit:", nullptr));
        label_7->setText(QCoreApplication::translate("TierDialog", "Durchschnittsgewicht:", nullptr));
        Check_Rudel->setText(QCoreApplication::translate("TierDialog", "Ja", nullptr));
        Next_sauege->setText(QCoreApplication::translate("TierDialog", "Next Tier", nullptr));
        label_11->setText(QCoreApplication::translate("TierDialog", "Wechselwarm:", nullptr));
        label_12->setText(QCoreApplication::translate("TierDialog", "Giftig;", nullptr));
        label_13->setText(QCoreApplication::translate("TierDialog", "Optimale Temperatur:", nullptr));
        Check_Giftig->setText(QCoreApplication::translate("TierDialog", "Ja", nullptr));
        Check_Wechselwarm->setText(QCoreApplication::translate("TierDialog", "Ja", nullptr));
        Previous_reptil->setText(QCoreApplication::translate("TierDialog", "Previous", nullptr));
        Next_Reptil->setText(QCoreApplication::translate("TierDialog", "Next Tier", nullptr));
        label_10->setText(QCoreApplication::translate("TierDialog", "Fluegelspannweite:", nullptr));
        label_8->setText(QCoreApplication::translate("TierDialog", "ZugVogel:", nullptr));
        label_9->setText(QCoreApplication::translate("TierDialog", "Flugreichweite:", nullptr));
        Check_Zugvogel->setText(QCoreApplication::translate("TierDialog", "Ja", nullptr));
        Previous_zug->setText(QCoreApplication::translate("TierDialog", "Previous", nullptr));
        Check_Gefaehrdet->setText(QCoreApplication::translate("TierDialog", "Ja", nullptr));
        Check_Raubtier->setText(QCoreApplication::translate("TierDialog", "Ja", nullptr));
        Push_Save->setText(QCoreApplication::translate("TierDialog", "Save", nullptr));
        Push_cancl->setText(QCoreApplication::translate("TierDialog", "Cancel", nullptr));
    } // retranslateUi

};

namespace Ui {
    class TierDialog: public Ui_TierDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_TIERDIALOG_H
