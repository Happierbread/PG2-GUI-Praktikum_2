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
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_guiverwaltung
{
public:
    QWidget *centralwidget;
    QFrame *FrameAllTier;
    QPushButton *TiereRefresh;
    QPushButton *Tierespeichern;
    QPushButton *TiereLaden;
    QLabel *label_18;
    QListWidget *ListTiere;
    QFrame *FrameAllAngestellter;
    QPushButton *PersonenRefresh;
    QPushButton *PersonenSpeichern;
    QPushButton *PersonenLaden;
    QLabel *PersonenLabel;
    QListWidget *ListPersonen;
    QFrame *AllgemeinTierAttribute;
    QLabel *label_3;
    QLabel *label_4;
    QCheckBox *CheckGefaehrdet;
    QLabel *label_5;
    QCheckBox *CheckRaubtier;
    QLabel *label_6;
    QSpinBox *SpinAnzahl;
    QLineEdit *LineBezeichnung;
    QFrame *AllgemeinPersonenAttribute;
    QLabel *label_20;
    QLabel *label_21;
    QLabel *label_22;
    QLabel *label_23;
    QLabel *label_24;
    QSpinBox *SpinPersonalnum;
    QSpinBox *SpinStundenzahl;
    QDoubleSpinBox *SpinDoubleGehalt;
    QLineEdit *LineVorname;
    QLineEdit *LineNachname;
    QLabel *label;
    QLabel *label_2;
    QFrame *frame;
    QLabel *label_9;
    QCheckBox *CheckRudeltier;
    QPushButton *CreateSauege;
    QPushButton *CreateVogel;
    QPushButton *CreateReptil;
    QLabel *label_10;
    QLabel *label_11;
    QLabel *label_12;
    QLabel *label_13;
    QLabel *label_14;
    QLabel *label_15;
    QLabel *label_16;
    QLabel *label_17;
    QSpinBox *SpinTragZeit;
    QDoubleSpinBox *SpinDoubleGewicht;
    QCheckBox *CheckZugvogel;
    QDoubleSpinBox *SpinDoubleSpannweite;
    QDoubleSpinBox *SpinDoubleReichweite;
    QDoubleSpinBox *SpinDoubleOptimale;
    QCheckBox *CheckGiftig;
    QCheckBox *CheckWechselwarm;
    QLabel *label_7;
    QLabel *label_8;
    QFrame *frame_2;
    QLabel *label_25;
    QLabel *label_26;
    QLabel *label_27;
    QPushButton *CreateRanger;
    QLabel *label_28;
    QPushButton *CreateVerwaltung;
    QLabel *label_29;
    QLabel *label_30;
    QDoubleSpinBox *SpinDoubleStudien;
    QPushButton *CreateWissenschaftler;
    QLineEdit *LineRevier;
    QLineEdit *LineEinsatz;
    QLineEdit *LineAbteilung;
    QLineEdit *LineBuero;
    QLineEdit *LineFachgebiet;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *guiverwaltung)
    {
        if (guiverwaltung->objectName().isEmpty())
            guiverwaltung->setObjectName("guiverwaltung");
        guiverwaltung->resize(1328, 725);
        centralwidget = new QWidget(guiverwaltung);
        centralwidget->setObjectName("centralwidget");
        FrameAllTier = new QFrame(centralwidget);
        FrameAllTier->setObjectName("FrameAllTier");
        FrameAllTier->setGeometry(QRect(350, 10, 291, 631));
        FrameAllTier->setFrameShape(QFrame::Shape::StyledPanel);
        FrameAllTier->setFrameShadow(QFrame::Shadow::Raised);
        TiereRefresh = new QPushButton(FrameAllTier);
        TiereRefresh->setObjectName("TiereRefresh");
        TiereRefresh->setGeometry(QRect(20, 510, 251, 29));
        Tierespeichern = new QPushButton(FrameAllTier);
        Tierespeichern->setObjectName("Tierespeichern");
        Tierespeichern->setGeometry(QRect(20, 550, 251, 29));
        TiereLaden = new QPushButton(FrameAllTier);
        TiereLaden->setObjectName("TiereLaden");
        TiereLaden->setGeometry(QRect(20, 590, 251, 29));
        label_18 = new QLabel(FrameAllTier);
        label_18->setObjectName("label_18");
        label_18->setGeometry(QRect(110, 0, 71, 20));
        ListTiere = new QListWidget(FrameAllTier);
        ListTiere->setObjectName("ListTiere");
        ListTiere->setGeometry(QRect(30, 31, 231, 471));
        FrameAllAngestellter = new QFrame(centralwidget);
        FrameAllAngestellter->setObjectName("FrameAllAngestellter");
        FrameAllAngestellter->setGeometry(QRect(990, 10, 291, 631));
        FrameAllAngestellter->setFrameShape(QFrame::Shape::StyledPanel);
        FrameAllAngestellter->setFrameShadow(QFrame::Shadow::Raised);
        PersonenRefresh = new QPushButton(FrameAllAngestellter);
        PersonenRefresh->setObjectName("PersonenRefresh");
        PersonenRefresh->setGeometry(QRect(20, 510, 251, 29));
        PersonenSpeichern = new QPushButton(FrameAllAngestellter);
        PersonenSpeichern->setObjectName("PersonenSpeichern");
        PersonenSpeichern->setGeometry(QRect(20, 550, 251, 29));
        PersonenLaden = new QPushButton(FrameAllAngestellter);
        PersonenLaden->setObjectName("PersonenLaden");
        PersonenLaden->setGeometry(QRect(20, 590, 251, 29));
        PersonenLabel = new QLabel(FrameAllAngestellter);
        PersonenLabel->setObjectName("PersonenLabel");
        PersonenLabel->setGeometry(QRect(100, 0, 121, 20));
        ListPersonen = new QListWidget(FrameAllAngestellter);
        ListPersonen->setObjectName("ListPersonen");
        ListPersonen->setGeometry(QRect(20, 31, 251, 461));
        AllgemeinTierAttribute = new QFrame(centralwidget);
        AllgemeinTierAttribute->setObjectName("AllgemeinTierAttribute");
        AllgemeinTierAttribute->setGeometry(QRect(30, 40, 281, 141));
        AllgemeinTierAttribute->setFrameShape(QFrame::Shape::StyledPanel);
        AllgemeinTierAttribute->setFrameShadow(QFrame::Shadow::Raised);
        label_3 = new QLabel(AllgemeinTierAttribute);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(10, 10, 91, 20));
        label_4 = new QLabel(AllgemeinTierAttribute);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(10, 50, 91, 20));
        CheckGefaehrdet = new QCheckBox(AllgemeinTierAttribute);
        CheckGefaehrdet->setObjectName("CheckGefaehrdet");
        CheckGefaehrdet->setGeometry(QRect(120, 50, 161, 25));
        label_5 = new QLabel(AllgemeinTierAttribute);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(10, 70, 91, 20));
        CheckRaubtier = new QCheckBox(AllgemeinTierAttribute);
        CheckRaubtier->setObjectName("CheckRaubtier");
        CheckRaubtier->setGeometry(QRect(120, 70, 161, 25));
        label_6 = new QLabel(AllgemeinTierAttribute);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(10, 100, 91, 20));
        SpinAnzahl = new QSpinBox(AllgemeinTierAttribute);
        SpinAnzahl->setObjectName("SpinAnzahl");
        SpinAnzahl->setGeometry(QRect(120, 100, 141, 29));
        SpinAnzahl->setMaximum(1000000000);
        LineBezeichnung = new QLineEdit(AllgemeinTierAttribute);
        LineBezeichnung->setObjectName("LineBezeichnung");
        LineBezeichnung->setGeometry(QRect(110, 10, 151, 28));
        AllgemeinPersonenAttribute = new QFrame(centralwidget);
        AllgemeinPersonenAttribute->setObjectName("AllgemeinPersonenAttribute");
        AllgemeinPersonenAttribute->setGeometry(QRect(680, 40, 281, 211));
        AllgemeinPersonenAttribute->setFrameShape(QFrame::Shape::StyledPanel);
        AllgemeinPersonenAttribute->setFrameShadow(QFrame::Shadow::Raised);
        label_20 = new QLabel(AllgemeinPersonenAttribute);
        label_20->setObjectName("label_20");
        label_20->setGeometry(QRect(10, 50, 91, 20));
        label_21 = new QLabel(AllgemeinPersonenAttribute);
        label_21->setObjectName("label_21");
        label_21->setGeometry(QRect(10, 130, 91, 20));
        label_22 = new QLabel(AllgemeinPersonenAttribute);
        label_22->setObjectName("label_22");
        label_22->setGeometry(QRect(10, 90, 121, 20));
        label_23 = new QLabel(AllgemeinPersonenAttribute);
        label_23->setObjectName("label_23");
        label_23->setGeometry(QRect(10, 10, 91, 20));
        label_24 = new QLabel(AllgemeinPersonenAttribute);
        label_24->setObjectName("label_24");
        label_24->setGeometry(QRect(10, 170, 91, 20));
        SpinPersonalnum = new QSpinBox(AllgemeinPersonenAttribute);
        SpinPersonalnum->setObjectName("SpinPersonalnum");
        SpinPersonalnum->setGeometry(QRect(130, 90, 121, 29));
        SpinPersonalnum->setMaximum(1000000000);
        SpinStundenzahl = new QSpinBox(AllgemeinPersonenAttribute);
        SpinStundenzahl->setObjectName("SpinStundenzahl");
        SpinStundenzahl->setGeometry(QRect(100, 130, 151, 29));
        SpinStundenzahl->setMaximum(1000000000);
        SpinDoubleGehalt = new QDoubleSpinBox(AllgemeinPersonenAttribute);
        SpinDoubleGehalt->setObjectName("SpinDoubleGehalt");
        SpinDoubleGehalt->setGeometry(QRect(70, 170, 191, 29));
        SpinDoubleGehalt->setMaximum(1000000000.990000009536743);
        LineVorname = new QLineEdit(AllgemeinPersonenAttribute);
        LineVorname->setObjectName("LineVorname");
        LineVorname->setGeometry(QRect(90, 10, 151, 28));
        LineNachname = new QLineEdit(AllgemeinPersonenAttribute);
        LineNachname->setObjectName("LineNachname");
        LineNachname->setGeometry(QRect(90, 50, 151, 28));
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(30, 10, 191, 20));
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(680, 10, 191, 20));
        frame = new QFrame(centralwidget);
        frame->setObjectName("frame");
        frame->setGeometry(QRect(30, 210, 281, 421));
        frame->setFrameShape(QFrame::Shape::StyledPanel);
        frame->setFrameShadow(QFrame::Shadow::Raised);
        label_9 = new QLabel(frame);
        label_9->setObjectName("label_9");
        label_9->setGeometry(QRect(10, 10, 91, 20));
        CheckRudeltier = new QCheckBox(frame);
        CheckRudeltier->setObjectName("CheckRudeltier");
        CheckRudeltier->setGeometry(QRect(120, 10, 161, 25));
        CreateSauege = new QPushButton(frame);
        CreateSauege->setObjectName("CreateSauege");
        CreateSauege->setGeometry(QRect(10, 110, 251, 29));
        CreateVogel = new QPushButton(frame);
        CreateVogel->setObjectName("CreateVogel");
        CreateVogel->setGeometry(QRect(10, 240, 251, 29));
        CreateReptil = new QPushButton(frame);
        CreateReptil->setObjectName("CreateReptil");
        CreateReptil->setGeometry(QRect(10, 370, 251, 29));
        label_10 = new QLabel(frame);
        label_10->setObjectName("label_10");
        label_10->setGeometry(QRect(10, 40, 91, 20));
        label_11 = new QLabel(frame);
        label_11->setObjectName("label_11");
        label_11->setGeometry(QRect(10, 70, 141, 20));
        label_12 = new QLabel(frame);
        label_12->setObjectName("label_12");
        label_12->setGeometry(QRect(10, 180, 111, 20));
        label_13 = new QLabel(frame);
        label_13->setObjectName("label_13");
        label_13->setGeometry(QRect(10, 150, 91, 20));
        label_14 = new QLabel(frame);
        label_14->setObjectName("label_14");
        label_14->setGeometry(QRect(10, 210, 131, 20));
        label_15 = new QLabel(frame);
        label_15->setObjectName("label_15");
        label_15->setGeometry(QRect(10, 310, 161, 20));
        label_16 = new QLabel(frame);
        label_16->setObjectName("label_16");
        label_16->setGeometry(QRect(10, 280, 91, 20));
        label_17 = new QLabel(frame);
        label_17->setObjectName("label_17");
        label_17->setGeometry(QRect(10, 340, 111, 20));
        SpinTragZeit = new QSpinBox(frame);
        SpinTragZeit->setObjectName("SpinTragZeit");
        SpinTragZeit->setGeometry(QRect(120, 40, 141, 29));
        SpinTragZeit->setMaximum(1000000000);
        SpinDoubleGewicht = new QDoubleSpinBox(frame);
        SpinDoubleGewicht->setObjectName("SpinDoubleGewicht");
        SpinDoubleGewicht->setGeometry(QRect(160, 70, 111, 29));
        SpinDoubleGewicht->setMaximum(1000000000.990000009536743);
        CheckZugvogel = new QCheckBox(frame);
        CheckZugvogel->setObjectName("CheckZugvogel");
        CheckZugvogel->setGeometry(QRect(110, 150, 161, 25));
        SpinDoubleSpannweite = new QDoubleSpinBox(frame);
        SpinDoubleSpannweite->setObjectName("SpinDoubleSpannweite");
        SpinDoubleSpannweite->setGeometry(QRect(150, 210, 111, 29));
        SpinDoubleSpannweite->setMaximum(1000000000.990000009536743);
        SpinDoubleReichweite = new QDoubleSpinBox(frame);
        SpinDoubleReichweite->setObjectName("SpinDoubleReichweite");
        SpinDoubleReichweite->setGeometry(QRect(150, 180, 111, 29));
        SpinDoubleReichweite->setMaximum(1000000000.990000009536743);
        SpinDoubleOptimale = new QDoubleSpinBox(frame);
        SpinDoubleOptimale->setObjectName("SpinDoubleOptimale");
        SpinDoubleOptimale->setGeometry(QRect(160, 310, 91, 29));
        SpinDoubleOptimale->setMaximum(1000000000.990000009536743);
        CheckGiftig = new QCheckBox(frame);
        CheckGiftig->setObjectName("CheckGiftig");
        CheckGiftig->setGeometry(QRect(110, 280, 161, 25));
        CheckWechselwarm = new QCheckBox(frame);
        CheckWechselwarm->setObjectName("CheckWechselwarm");
        CheckWechselwarm->setGeometry(QRect(110, 340, 161, 25));
        label_7 = new QLabel(centralwidget);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(30, 190, 191, 20));
        label_8 = new QLabel(centralwidget);
        label_8->setObjectName("label_8");
        label_8->setGeometry(QRect(680, 260, 191, 20));
        frame_2 = new QFrame(centralwidget);
        frame_2->setObjectName("frame_2");
        frame_2->setGeometry(QRect(680, 280, 281, 361));
        frame_2->setFrameShape(QFrame::Shape::StyledPanel);
        frame_2->setFrameShadow(QFrame::Shadow::Raised);
        label_25 = new QLabel(frame_2);
        label_25->setObjectName("label_25");
        label_25->setGeometry(QRect(10, 50, 101, 20));
        label_26 = new QLabel(frame_2);
        label_26->setObjectName("label_26");
        label_26->setGeometry(QRect(10, 10, 91, 20));
        label_27 = new QLabel(frame_2);
        label_27->setObjectName("label_27");
        label_27->setGeometry(QRect(10, 130, 101, 20));
        CreateRanger = new QPushButton(frame_2);
        CreateRanger->setObjectName("CreateRanger");
        CreateRanger->setGeometry(QRect(10, 90, 251, 29));
        label_28 = new QLabel(frame_2);
        label_28->setObjectName("label_28");
        label_28->setGeometry(QRect(10, 170, 101, 20));
        CreateVerwaltung = new QPushButton(frame_2);
        CreateVerwaltung->setObjectName("CreateVerwaltung");
        CreateVerwaltung->setGeometry(QRect(10, 210, 251, 29));
        label_29 = new QLabel(frame_2);
        label_29->setObjectName("label_29");
        label_29->setGeometry(QRect(10, 250, 101, 20));
        label_30 = new QLabel(frame_2);
        label_30->setObjectName("label_30");
        label_30->setGeometry(QRect(10, 290, 121, 20));
        SpinDoubleStudien = new QDoubleSpinBox(frame_2);
        SpinDoubleStudien->setObjectName("SpinDoubleStudien");
        SpinDoubleStudien->setGeometry(QRect(120, 290, 141, 29));
        SpinDoubleStudien->setMaximum(1000000000.990000009536743);
        CreateWissenschaftler = new QPushButton(frame_2);
        CreateWissenschaftler->setObjectName("CreateWissenschaftler");
        CreateWissenschaftler->setGeometry(QRect(10, 320, 251, 29));
        LineRevier = new QLineEdit(frame_2);
        LineRevier->setObjectName("LineRevier");
        LineRevier->setGeometry(QRect(90, 10, 151, 28));
        LineEinsatz = new QLineEdit(frame_2);
        LineEinsatz->setObjectName("LineEinsatz");
        LineEinsatz->setGeometry(QRect(120, 50, 151, 28));
        LineAbteilung = new QLineEdit(frame_2);
        LineAbteilung->setObjectName("LineAbteilung");
        LineAbteilung->setGeometry(QRect(90, 130, 151, 28));
        LineBuero = new QLineEdit(frame_2);
        LineBuero->setObjectName("LineBuero");
        LineBuero->setGeometry(QRect(70, 170, 151, 28));
        LineFachgebiet = new QLineEdit(frame_2);
        LineFachgebiet->setObjectName("LineFachgebiet");
        LineFachgebiet->setGeometry(QRect(90, 250, 151, 28));
        guiverwaltung->setCentralWidget(centralwidget);
        menubar = new QMenuBar(guiverwaltung);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1328, 25));
        guiverwaltung->setMenuBar(menubar);
        statusbar = new QStatusBar(guiverwaltung);
        statusbar->setObjectName("statusbar");
        guiverwaltung->setStatusBar(statusbar);

        retranslateUi(guiverwaltung);

        QMetaObject::connectSlotsByName(guiverwaltung);
    } // setupUi

    void retranslateUi(QMainWindow *guiverwaltung)
    {
        guiverwaltung->setWindowTitle(QCoreApplication::translate("guiverwaltung", "guiverwaltung", nullptr));
        TiereRefresh->setText(QCoreApplication::translate("guiverwaltung", "Refresh Tiere", nullptr));
        Tierespeichern->setText(QCoreApplication::translate("guiverwaltung", "Tiere speichern (binaer)", nullptr));
        TiereLaden->setText(QCoreApplication::translate("guiverwaltung", "Tiere laden (binaer)", nullptr));
        label_18->setText(QCoreApplication::translate("guiverwaltung", "Alle Tiere:", nullptr));
        PersonenRefresh->setText(QCoreApplication::translate("guiverwaltung", "Refresh Personen", nullptr));
        PersonenSpeichern->setText(QCoreApplication::translate("guiverwaltung", " Personen speichern (CSV)", nullptr));
        PersonenLaden->setText(QCoreApplication::translate("guiverwaltung", "Personen laden (CSV)", nullptr));
        PersonenLabel->setText(QCoreApplication::translate("guiverwaltung", "Alle Personen:", nullptr));
        label_3->setText(QCoreApplication::translate("guiverwaltung", "Bezeichnung:", nullptr));
        label_4->setText(QCoreApplication::translate("guiverwaltung", "Gefaehrdet:", nullptr));
        CheckGefaehrdet->setText(QCoreApplication::translate("guiverwaltung", "Ja  (Gefaehrdet)", nullptr));
        label_5->setText(QCoreApplication::translate("guiverwaltung", "Raubtier:", nullptr));
        CheckRaubtier->setText(QCoreApplication::translate("guiverwaltung", "Ja (Raubtier)", nullptr));
        label_6->setText(QCoreApplication::translate("guiverwaltung", "Anzahl:", nullptr));
        label_20->setText(QCoreApplication::translate("guiverwaltung", "Nachname:", nullptr));
        label_21->setText(QCoreApplication::translate("guiverwaltung", "Stundenzahl:", nullptr));
        label_22->setText(QCoreApplication::translate("guiverwaltung", "Personalnummer:", nullptr));
        label_23->setText(QCoreApplication::translate("guiverwaltung", "Vorname:", nullptr));
        label_24->setText(QCoreApplication::translate("guiverwaltung", "Gehalt:", nullptr));
        label->setText(QCoreApplication::translate("guiverwaltung", "Gemeinsame Attribute:", nullptr));
        label_2->setText(QCoreApplication::translate("guiverwaltung", "Gemeinsame Attribute:", nullptr));
        label_9->setText(QCoreApplication::translate("guiverwaltung", "Rudeltier:", nullptr));
        CheckRudeltier->setText(QCoreApplication::translate("guiverwaltung", "Ja (Rudeltier)", nullptr));
        CreateSauege->setText(QCoreApplication::translate("guiverwaltung", "Create Sauegetier", nullptr));
        CreateVogel->setText(QCoreApplication::translate("guiverwaltung", "Create Vogel", nullptr));
        CreateReptil->setText(QCoreApplication::translate("guiverwaltung", "Create Reptil", nullptr));
        label_10->setText(QCoreApplication::translate("guiverwaltung", "Tragzeit:", nullptr));
        label_11->setText(QCoreApplication::translate("guiverwaltung", "Durchschnittgewicht:", nullptr));
        label_12->setText(QCoreApplication::translate("guiverwaltung", "Flugreichweite:", nullptr));
        label_13->setText(QCoreApplication::translate("guiverwaltung", "Zugvogel:", nullptr));
        label_14->setText(QCoreApplication::translate("guiverwaltung", "Fluegelspannweite:", nullptr));
        label_15->setText(QCoreApplication::translate("guiverwaltung", "optimale Temperatue:", nullptr));
        label_16->setText(QCoreApplication::translate("guiverwaltung", "Giftig:", nullptr));
        label_17->setText(QCoreApplication::translate("guiverwaltung", "Wechselwarm:", nullptr));
        CheckZugvogel->setText(QCoreApplication::translate("guiverwaltung", "Ja (Zugvogel)", nullptr));
        CheckGiftig->setText(QCoreApplication::translate("guiverwaltung", "Ja (giftig)", nullptr));
        CheckWechselwarm->setText(QCoreApplication::translate("guiverwaltung", "Ja (wechselwarm)", nullptr));
        label_7->setText(QCoreApplication::translate("guiverwaltung", "Spezifische Attribute:", nullptr));
        label_8->setText(QCoreApplication::translate("guiverwaltung", "Spezifische Attribute:", nullptr));
        label_25->setText(QCoreApplication::translate("guiverwaltung", "Einsatzbereich:", nullptr));
        label_26->setText(QCoreApplication::translate("guiverwaltung", "Revier:", nullptr));
        label_27->setText(QCoreApplication::translate("guiverwaltung", "Abteilung", nullptr));
        CreateRanger->setText(QCoreApplication::translate("guiverwaltung", "Create Ranger", nullptr));
        label_28->setText(QCoreApplication::translate("guiverwaltung", "Buero:", nullptr));
        CreateVerwaltung->setText(QCoreApplication::translate("guiverwaltung", "Create Verwaltung", nullptr));
        label_29->setText(QCoreApplication::translate("guiverwaltung", "Fachgebiet:", nullptr));
        label_30->setText(QCoreApplication::translate("guiverwaltung", "Anzahl Studien:", nullptr));
        CreateWissenschaftler->setText(QCoreApplication::translate("guiverwaltung", "Create Wissenschaftler", nullptr));
    } // retranslateUi

};

namespace Ui {
    class guiverwaltung: public Ui_guiverwaltung {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_GUIVERWALTUNG_H
