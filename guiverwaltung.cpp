#include "guiverwaltung.h"
#include "ui_guiverwaltung.h"
#include "QString"
#include"tierwindow.h"
#include "personwindow.h"

guiverwaltung::guiverwaltung(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::guiverwaltung)
{
    ui->setupUi(this);
    connect(ui->Push_Tierverwaltung, &QAbstractButton::clicked, this, &guiverwaltung::On_Tierwindow_Clicked);
    connect(ui->Push_Personverwaltung, &QAbstractButton::clicked, this, &guiverwaltung::On_Personalwindow_Clicked);
    // //animalverwaltung
    // connect(ui->CreateSauege, &QAbstractButton::clicked, this, &guiverwaltung::On_Sauegetier_Clicked);
    // connect(ui->CreateReptil, &QAbstractButton::clicked, this, &guiverwaltung::On_Reptil_Clicked);
    // connect(ui->CreateVogel, &QAbstractButton::clicked, this, &guiverwaltung::On_Vogel_Clicked);
    // //animalAnzeigen
    // connect(ui->TiereLaden, &QAbstractButton::clicked, this, &guiverwaltung::On_TierLaden_Clicked);
    // connect(ui->Tierespeichern, &QAbstractButton::clicked, this, &guiverwaltung::On_TierSpeichern_Clicked);
    // connect(ui->TiereRefresh, &QAbstractButton::clicked, this, &guiverwaltung::On_TierRefresh_Clicked);

    // //Personenverwaltung
    // connect(ui->CreateVerwaltung, &QAbstractButton::clicked, this, &guiverwaltung::On_Verwaltung_Clicked);
    // connect(ui->CreateWissenschaftler, &QAbstractButton::clicked, this, &guiverwaltung::On_Wissenschaftler_Clicked);
    // connect(ui->CreateRanger, &QAbstractButton::clicked, this, &guiverwaltung::On_Ranger_Clicked);
    // //personenAnzeigen
    // connect(ui->PersonenLaden, &QAbstractButton::clicked, this, &guiverwaltung::On_CSVLaden_Clicked);
    // connect(ui->PersonenSpeichern, &QAbstractButton::clicked, this, &guiverwaltung::On_CSVSpeichern_Clicked);
    // connect(ui->PersonenRefresh, &QAbstractButton::clicked, this, &guiverwaltung::On_PersonenRefresh_Clicked);


}

guiverwaltung::~guiverwaltung()
{
    delete ui;
}

void guiverwaltung::On_Tierwindow_Clicked()
{
    TierWindow window(this);
    window.exec();

}

void guiverwaltung::On_Personalwindow_Clicked()
{
    PersonWindow window(this);
    window.exec();
}
// void guiverwaltung::On_TierSpeichern_Clicked()
// {
//     vector<string> alleTiere = m_tierverwaltung.refresh();
//     if(!alleTiere.empty()){
//     m_tierverwaltung.BinaerSpeichern();
//     }
// }

// void guiverwaltung::On_TierLaden_Clicked()
// {
//     m_tierverwaltung.BinaerLaden();
// }

// void guiverwaltung::On_TierRefresh_Clicked()
// {
//     ui->ListTiere->clear();
//     vector<string> alleTiere = m_tierverwaltung.refresh();
//     for (const string& tier : alleTiere)
//     {
//         ui->ListTiere->addItem(QString::fromStdString(tier));
//     }
// }

// void guiverwaltung::Clear_NormalTiere()
// {
//     ui->LineBezeichnung->clear();
//     ui->SpinAnzahl->setValue(0);
//     ui->CheckRaubtier->setChecked(false);
//     ui->CheckGefaehrdet->setChecked(false);
// }

// void guiverwaltung::On_Ranger_Clicked()
// {



//     //reset normal
//     Clear_Personal();
//     ui->LineRevier->clear();
//     ui->LineEinsatz->clear();
// }

// void guiverwaltung::On_Verwaltung_Clicked()
// {


//     Clear_Personal();
//     ui->LineAbteilung->clear();
//     ui->LineBuero->clear();
// }

// void guiverwaltung::On_Wissenschaftler_Clicked()
// {
//     //normal


//     Clear_Personal();
//     ui->LineFachgebiet->clear();
//     ui->SpinAnzahl->clear();
// }

// void guiverwaltung::On_CSVSpeichern_Clicked()
// {
// m_personalverwaltung.CSVSpeichern();
// }

// void guiverwaltung::On_CSVLaden_Clicked()
// {
// m_personalverwaltung.CSVLaden();
// }

// void guiverwaltung::On_PersonenRefresh_Clicked()
// {

// }

// void guiverwaltung::Clear_Personal()
// {
//     ui->LineVorname->clear();
//     ui->LineNachname->clear();
//     ui->SpinPersonalnum->setValue(0);
//     ui->SpinStundenzahl->setValue(0);
//     ui->SpinDoubleGehalt->setValue(0);
// }
