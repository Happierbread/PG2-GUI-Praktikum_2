#include "persondialog.h"
#include "ui_persondialog.h"
#include  "verwaltung.h"
#include "ranger.h"
#include "wissenschaftler.h"

Persondialog::Persondialog(Personalverwaltung &personalverwaltung, QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::Persondialog)
    , m_personalverwaltung(personalverwaltung)
{
    ui->setupUi(this);
    connect(ui->Push_Cancel, &QAbstractButton::clicked, this, &QWidget::close);
}

Persondialog::~Persondialog()
{
    delete ui;
}

void Persondialog::setEditIndex(int row)
{
    m_editIndex= row;
    Angestellter *ange = m_personalverwaltung.AngestellterListe[row];
    ui->Stacked_Personal->setCurrentIndex(ange->zeichen);


    ui->Next_Ranger->hide();
    ui->Next_Verwalter->hide();
    ui->Previous_Verwalter->hide();
    ui->Previous_Wissenschaftler->hide();


    ui->Line_Vorname->setText(ange->vorname());
    ui->Line_Nachname->setText(ange->nachname());
    ui->Spin_Personalnummer->setValue(ange->personalnummer());
    ui->Spin_Stundenahl->setValue(ange->stundenzahl());
    ui->SpinDouble_Gehalt->setValue(ange->getGehalt());


    if (ange->zeichen == 0) {
        Ranger *r = dynamic_cast<Ranger*>(ange);
        if (r) {
            ui->Line_Revier->setText(r->revier());
            ui->Line_Einsatzbereich->setText(r->einsatzbereich());
        }
    }
    else if (ange->zeichen == 1) {
        Verwaltung *v = dynamic_cast<Verwaltung*>(ange);
        if (v) {
            ui->Line_Abteilung->setText(v->abteilung());
            ui->Line_Buero->setText(v->buero());
        }
    }
    else if (ange->zeichen == 2) {
        Wissenschaftler *w = dynamic_cast<Wissenschaftler*>(ange);
        if (w) {
            ui->Line_Fachgebiet->setText(w->fachgebiet());
            ui->Spin_AnzahlStudien->setValue(w->anzahlStudien());

        }
    }
}


void Persondialog::on_Push_save_clicked()
{
    if(m_editIndex==-1){
    int typ= ui->Stacked_Personal->currentIndex();
        if(typ==0){
            createRanger();
        }
        else if(typ==1){
            createVerwaltung();
        }
        else if(typ==2){
            createWissenschaftler();
        }
        this->close();
    }
    if(m_editIndex>=0){
        appendRanger();
        appendVerwaltung();
        appendWissenschaftler();
    }
    this->close();

}

void Persondialog::createRanger()
{
    //normal
    QString vorname,nachname;
    int personalnummer,stundenzahl;
    double gehalt;
    Angestellter::AngestellterType zeichen = Angestellter::AngestellterType::RANGER;
    //spezifisch
    QString revier,einsatzbereich;

    //normal
    vorname=ui->Line_Vorname->text();
    nachname=ui->Line_Nachname->text();
    personalnummer=ui->Spin_Personalnummer->text().toInt();
    stundenzahl=ui->Spin_Stundenahl->text().toInt();
    gehalt=ui->SpinDouble_Gehalt->text().toDouble();
    //spezifisch
    revier= ui->Line_Revier->text();
    einsatzbereich=  ui->Line_Einsatzbereich->text();

    if (!QStringList{vorname, nachname, revier, einsatzbereich}.contains("")){
    m_personalverwaltung.CreateRanger(revier, einsatzbereich, nachname, vorname,
    personalnummer, stundenzahl,  gehalt,  zeichen);
    }
}

void Persondialog::createVerwaltung()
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
    vorname=ui->Line_Vorname->text();
    nachname=ui->Line_Nachname->text();
    personalnummer=ui->Spin_Personalnummer->text().toInt();
    stundenzahl=ui->Spin_Stundenahl->text().toInt();
    gehalt=ui->SpinDouble_Gehalt->text().toDouble();
    //spezisch
    abteilung=ui->Line_Abteilung->text();
    buero=ui->Line_Buero->text();
    if (!QStringList{vorname, nachname, abteilung, buero}.contains("")){
        m_personalverwaltung.CreateVerwaltung(abteilung, buero, nachname,
        vorname, personalnummer, stundenzahl, gehalt,zeichen);
    }
}

void Persondialog::createWissenschaftler()
{
    QString vorname,nachname;
    int personalnummer,stundenzahl;
    double gehalt;
    Angestellter::AngestellterType zeichen = Angestellter::AngestellterType::WISSENSCHAFTLER;
    //specific
    QString fachgebiet;
    int anzahlStudien;
    //normal
    vorname=ui->Line_Vorname->text();
    nachname=ui->Line_Nachname->text();
    personalnummer=ui->Spin_Personalnummer->text().toInt();
    stundenzahl=ui->Spin_Stundenahl->text().toInt();
    gehalt=ui->SpinDouble_Gehalt->text().toDouble();

    //spezifisch
    fachgebiet=ui->Line_Fachgebiet->text();
    anzahlStudien= ui->Spin_AnzahlStudien->text().toInt();

    if (!QStringList{vorname, nachname, fachgebiet}.contains("")){
        m_personalverwaltung.CreateWissenschaftler(fachgebiet,anzahlStudien, nachname,vorname, personalnummer,
        stundenzahl,  gehalt, zeichen);
    }
}

void Persondialog::appendRanger()
{
    int row= m_editIndex;
    Angestellter *angestellter = m_personalverwaltung.AngestellterListe[row];
    if(angestellter->zeichen==0){

        QString vorname,nachname;
        int personalnummer,stundenzahl;
        double gehalt;
        //spezifisch
        QString revier,einsatzbereich;

        //normal
        vorname=ui->Line_Vorname->text();
        nachname=ui->Line_Nachname->text();
        personalnummer=ui->Spin_Personalnummer->text().toInt();
        stundenzahl=ui->Spin_Stundenahl->text().toInt();
        gehalt=ui->SpinDouble_Gehalt->text().toDouble();
        //spezifisch
        revier= ui->Line_Revier->text();
        einsatzbereich=  ui->Line_Einsatzbereich->text();
        if(!QStringList{vorname, nachname, einsatzbereich,revier}.contains("")){
            Ranger *r = dynamic_cast<Ranger*>(angestellter);
            r->setVorname(vorname);
            r->setNachname(nachname);
            r->setPersonalnummer(personalnummer);
            r->setStundenzahl(stundenzahl);
            r->setGehalt(gehalt);
            r->setRevier(revier);
            r->setEinsatzbereich(einsatzbereich);
        }

    }
}

void Persondialog::appendVerwaltung()
{
    int row= m_editIndex;
    Angestellter *angestellter = m_personalverwaltung.AngestellterListe[row];
    if(angestellter->zeichen==1){

        QString vorname,nachname;
        int personalnummer,stundenzahl;
        double gehalt;
        //spezifisch
        QString abteilung;
        QString buero;

        //normal
        vorname=ui->Line_Vorname->text();
        nachname=ui->Line_Nachname->text();
        personalnummer=ui->Spin_Personalnummer->text().toInt();
        stundenzahl=ui->Spin_Stundenahl->text().toInt();
        gehalt=ui->SpinDouble_Gehalt->text().toDouble();
        //spezifisch
        abteilung= ui->Line_Abteilung->text();
        buero=  ui->Line_Buero->text();
       if (!QStringList{vorname, nachname, abteilung, buero}.contains("")){
            Verwaltung *v = dynamic_cast<Verwaltung*>(angestellter);
            v->setVorname(vorname);
            v->setNachname(nachname);
            v->setPersonalnummer(personalnummer);
            v->setStundenzahl(stundenzahl);
            v->setGehalt(gehalt);
            v->setAbteilung(abteilung);
            v->setBuero(buero);
        }

    }
}

void Persondialog::appendWissenschaftler()
{
    int row= m_editIndex;
    Angestellter *angestellter = m_personalverwaltung.AngestellterListe[row];
    if(angestellter->zeichen==2){

        QString vorname,nachname;
        int personalnummer,stundenzahl;
        double gehalt;
        //spezifisch
        QString fachgebiet;
        int anzahlStudien;

        //normal
        vorname=ui->Line_Vorname->text();
        nachname=ui->Line_Nachname->text();
        personalnummer=ui->Spin_Personalnummer->text().toInt();
        stundenzahl=ui->Spin_Stundenahl->text().toInt();
        gehalt=ui->SpinDouble_Gehalt->text().toDouble();
        //spezifisch
        fachgebiet= ui->Line_Fachgebiet->text();
        anzahlStudien= ui->SpinDouble_Gehalt->text().toDouble();
        if (!QStringList{vorname, nachname, fachgebiet}.contains("")){
            Wissenschaftler *w = dynamic_cast<Wissenschaftler*>(angestellter);
            w->setVorname(vorname);
            w->setNachname(nachname);
            w->setPersonalnummer(personalnummer);
            w->setStundenzahl(stundenzahl);
            w->setGehalt(gehalt);
            w->setFachgebiet(fachgebiet);
            w->setAnzahlStudien(anzahlStudien);
        }

    }
}


void Persondialog::on_Next_Ranger_clicked()
{
    ui->Stacked_Personal->setCurrentIndex(1);
}


void Persondialog::on_Next_Verwalter_clicked()
{
    ui->Stacked_Personal->setCurrentIndex(2);
}


void Persondialog::on_Previous_Verwalter_clicked()
{
    ui->Stacked_Personal->setCurrentIndex(0);
}


void Persondialog::on_Previous_Wissenschaftler_clicked()
{
    ui->Stacked_Personal->setCurrentIndex(1);
}

