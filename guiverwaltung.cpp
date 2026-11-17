#include "guiverwaltung.h"
#include "ui_guiverwaltung.h"
#include "QString"

guiverwaltung::guiverwaltung(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::guiverwaltung)
{
    ui->setupUi(this);
    //animalverwaltung
    connect(ui->CreateSauege, &QAbstractButton::clicked, this, &guiverwaltung::On_Sauegetier_Clicked);
    connect(ui->CreateReptil, &QAbstractButton::clicked, this, &guiverwaltung::On_Reptil_Clicked);
    connect(ui->CreateVogel, &QAbstractButton::clicked, this, &guiverwaltung::On_Vogel_Clicked);
    //animalAnzeigen
    connect(ui->TiereLaden, &QAbstractButton::clicked, this, &guiverwaltung::On_TierLaden_Clicked);
    connect(ui->Tierespeichern, &QAbstractButton::clicked, this, &guiverwaltung::On_TierSpeichern_Clicked);
    connect(ui->TiereRefresh, &QAbstractButton::clicked, this, &guiverwaltung::On_TierRefresh_Clicked);

    //Personenverwaltung
    connect(ui->CreateVerwaltung, &QAbstractButton::clicked, this, &guiverwaltung::On_Verwaltung_Clicked);
    connect(ui->CreateWissenschaftler, &QAbstractButton::clicked, this, &guiverwaltung::On_Wissenschaftler_Clicked);
    connect(ui->CreateRanger, &QAbstractButton::clicked, this, &guiverwaltung::On_Ranger_Clicked);
    //personenAnzeigen
    connect(ui->PersonenLaden, &QAbstractButton::clicked, this, &guiverwaltung::On_CSVLaden_Clicked);
    connect(ui->PersonenSpeichern, &QAbstractButton::clicked, this, &guiverwaltung::On_CSVSpeichern_Clicked);
    connect(ui->PersonenRefresh, &QAbstractButton::clicked, this, &guiverwaltung::On_PersonenRefresh_Clicked);


}

guiverwaltung::~guiverwaltung()
{
    delete ui;
}

void guiverwaltung::On_Sauegetier_Clicked()
{
    int zeichen=1;
    string bezeichnung;
    int anzahl,tragzeit;
    double durchschnittsgewicht;
    bool rudelTier,raubtier,gefaehrdet;

    //normal
    bezeichnung=ui->LineBezeichnung->text().toStdString();
    anzahl= ui->SpinAnzahl->text().toInt();
    gefaehrdet=ui->CheckGefaehrdet->isChecked();
    raubtier=ui->CheckRaubtier->isChecked();
    //spezifisch
    durchschnittsgewicht= ui->SpinDoubleGewicht->text().toDouble();
    rudelTier=ui->CheckRudeltier->isChecked();
    tragzeit=ui->SpinTragZeit->text().toInt();




    if(!bezeichnung.empty()){
    m_tierverwaltung.createSaeugetier( rudelTier,  tragzeit,  durchschnittsgewicht,
    bezeichnung,  gefaehrdet,  raubtier,  anzahl,  zeichen);
    }

    //normal reset
    Clear_NormalTiere();

    //specific reset
    ui->SpinDoubleGewicht->setValue(0);
    ui->SpinTragZeit->setValue(0);
    ui->CheckRudeltier->setChecked(false);

}

void guiverwaltung::On_Vogel_Clicked()
{
    int zeichen=2;
    string bezeichnung;
    int anzahl;
    double flugreichweite,fluegelspannweite;
    bool zugvogel,raubtier,gefaehrdet;

    //normal
    bezeichnung=ui->LineBezeichnung->text().toStdString();
    anzahl= ui->SpinAnzahl->text().toInt();
    gefaehrdet=ui->CheckGefaehrdet->isChecked();
    raubtier=ui->CheckRaubtier->isChecked();
    //spezifisch
    fluegelspannweite= ui->SpinDoubleSpannweite->text().toDouble();
    zugvogel=ui->CheckZugvogel->isChecked();
    flugreichweite=ui->SpinDoubleReichweite->text().toDouble();



    if(!bezeichnung.empty()){
        m_tierverwaltung.createVoegel( zugvogel,  flugreichweite,  fluegelspannweite,
         bezeichnung,  gefaehrdet,  raubtier,  anzahl,  zeichen);
    }
    //reset normal
    Clear_NormalTiere();
    //reset specific
    ui->SpinDoubleSpannweite->setValue(0);
    ui->SpinDoubleReichweite->setValue(0);
    ui->CheckZugvogel->setChecked(false);

}

void guiverwaltung::On_Reptil_Clicked()
{
    int zeichen=3;
    string bezeichnung;
    int anzahl;
    double optimaleTemperatur;
    bool giftig,wechselwarm,gefaehrdet,raubtier;

    //normal
    bezeichnung= ui->LineBezeichnung->text().toStdString();
    anzahl= ui->SpinAnzahl->text().toInt();
    raubtier=ui->CheckRaubtier->isChecked();
    gefaehrdet=ui->CheckGefaehrdet->isChecked();


    //spezifisch
    giftig=ui->CheckGiftig->isChecked();
    wechselwarm=ui->CheckWechselwarm->isChecked();
    optimaleTemperatur= ui->SpinDoubleOptimale->text().toDouble();

    if(!bezeichnung.empty()){
        m_tierverwaltung.createReptil(giftig, optimaleTemperatur,  wechselwarm,
        bezeichnung, gefaehrdet, raubtier, anzahl,zeichen);
    }
    //reset
    Clear_NormalTiere();

    ui->CheckGiftig->setChecked(false);
    ui->CheckWechselwarm->setChecked(false);
    ui->SpinDoubleOptimale->setValue(0);


}



void guiverwaltung::On_TierSpeichern_Clicked()
{
    vector<string> alleTiere = m_tierverwaltung.refresh();
    if(!alleTiere.empty()){
    m_tierverwaltung.BinaerSpeichern();
    }
}

void guiverwaltung::On_TierLaden_Clicked()
{
    m_tierverwaltung.BinaerLaden();
}

void guiverwaltung::On_TierRefresh_Clicked()
{
    ui->ListTiere->clear();
    vector<string> alleTiere = m_tierverwaltung.refresh();
    for (const string& tier : alleTiere)
    {
        ui->ListTiere->addItem(QString::fromStdString(tier));
    }
}

void guiverwaltung::Clear_NormalTiere()
{
    ui->LineBezeichnung->clear();
    ui->SpinAnzahl->setValue(0);
    ui->CheckRaubtier->setChecked(false);
    ui->CheckGefaehrdet->setChecked(false);
}

void guiverwaltung::On_Ranger_Clicked()
{
    //normal
    QString vorname,nachname;
    int personalnummer,stundenzahl;
    double gehalt;
    Angestellter::AngestellterType zeichen = Angestellter::AngestellterType::RANGER;
    //spezifisch
    QString revier,einsatzbereich;

    //normal
    vorname=ui->LineVorname->text();
    nachname=ui->LineNachname->text();
    personalnummer=ui->SpinPersonalnum->text().toInt();
    stundenzahl=ui->SpinStundenzahl->text().toInt();
    gehalt=ui->SpinDoubleGehalt->text().toDouble();
    //spezifisch
    revier= ui->LineRevier->text();
    einsatzbereich=  ui->LineEinsatz->text();

    if (!QStringList{vorname, nachname, revier, einsatzbereich}.contains("")){
    m_personalverwaltung.CreateRanger(revier, einsatzbereich, nachname, vorname,
    personalnummer, stundenzahl,  gehalt,  zeichen);
    }


    //reset normal
    Clear_Personal();
    ui->LineRevier->clear();
    ui->LineEinsatz->clear();
}

void guiverwaltung::On_Verwaltung_Clicked()
{
    //normal
    QString vorname,nachname;
    int personalnummer,stundenzahl;
    double gehalt;
    Angestellter::AngestellterType zeichen = Angestellter::AngestellterType::VERWALTUNG;
    //spezifisch
    QString abteilung;
    QString buero;

    //normal
    vorname=ui->LineVorname->text();
    nachname=ui->LineNachname->text();
    personalnummer=ui->SpinPersonalnum->text().toInt();
    stundenzahl=ui->SpinStundenzahl->text().toInt();
    gehalt=ui->SpinDoubleGehalt->text().toDouble();
    //spezisch
    abteilung=ui->LineAbteilung->text();
    buero=ui->LineBuero->text();
    if (!QStringList{vorname, nachname, abteilung, buero}.contains("")){
    m_personalverwaltung.CreateVerwaltung(abteilung, buero, nachname,
    vorname, personalnummer, stundenzahl, gehalt,zeichen);
    }

    Clear_Personal();
    ui->LineAbteilung->clear();
    ui->LineBuero->clear();
}

void guiverwaltung::On_Wissenschaftler_Clicked()
{
    //normal
    QString vorname,nachname;
    int personalnummer,stundenzahl;
    double gehalt;
    Angestellter::AngestellterType zeichen = Angestellter::AngestellterType::WISSENSCHAFTLER;
    //specific
    QString fachgebiet;
    int anzahlStudien;
    //normal
    vorname=ui->LineVorname->text();
    nachname=ui->LineNachname->text();
    personalnummer=ui->SpinPersonalnum->text().toInt();
    stundenzahl=ui->SpinStundenzahl->text().toInt();
    gehalt=ui->SpinDoubleGehalt->text().toDouble();

    //spezifisch
    fachgebiet=ui->LineFachgebiet->text();
    anzahlStudien= ui->SpinAnzahl->text().toInt();

    if (!QStringList{vorname, nachname, fachgebiet}.contains("")){
    m_personalverwaltung.CreateWissenschaftler(fachgebiet,anzahlStudien, nachname,vorname, personalnummer,
    stundenzahl,  gehalt, zeichen);
    }

    Clear_Personal();
    ui->LineFachgebiet->clear();
    ui->SpinAnzahl->clear();
}

void guiverwaltung::On_CSVSpeichern_Clicked()
{
m_personalverwaltung.CSVSpeichern();
}

void guiverwaltung::On_CSVLaden_Clicked()
{
m_personalverwaltung.CSVLaden();
}

void guiverwaltung::On_PersonenRefresh_Clicked()
{
    ui->ListPersonen->clear();
    const QVector<QString> allePersonen = m_personalverwaltung.PersonalenRefresh();
    for (const auto &a : allePersonen)
    {
        ui->ListPersonen->addItem(a);
    }
}

void guiverwaltung::Clear_Personal()
{
    ui->LineVorname->clear();
    ui->LineNachname->clear();
    ui->SpinPersonalnum->setValue(0);
    ui->SpinStundenzahl->setValue(0);
    ui->SpinDoubleGehalt->setValue(0);
}
