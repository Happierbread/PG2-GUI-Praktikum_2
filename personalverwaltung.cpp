#include "personalverwaltung.h"
#include  "verwaltung.h"
#include "ranger.h"
#include "wissenschaftler.h"
#include <utility>
#include <QTextStream>
#include <QFile>

Personalverwaltung::Personalverwaltung() {}

void Personalverwaltung::CreateWissenschaftler(const QString &fachgebiet, int anzahlStudien, const QString &nachname, const QString &vorname,
int personalnummer, int stundenzahl, double gehalt, Angestellter::AngestellterType zeichen)
{
    Angestellter *angestellter= new Wissenschaftler(fachgebiet,anzahlStudien,nachname,vorname,
    personalnummer,stundenzahl,gehalt,zeichen);

    AngestellterListe.push_back(angestellter);

}

void Personalverwaltung::CreateRanger(const QString &revier, const QString &einsatzbereich, const QString &nachname,
 const QString &vorname, int personalnummer, int stundenzahl, double gehalt, Angestellter::AngestellterType zeichen)
{
    Angestellter *angestellter= new Ranger(revier,einsatzbereich,nachname,
    vorname,personalnummer,stundenzahl,gehalt,zeichen);
    AngestellterListe.push_back(angestellter);

}

void Personalverwaltung::CreateVerwaltung(const QString &abteilung, const QString &buero, const QString &nachname, const QString &vorname,
int personalnummer, int stundenzahl, double gehalt, Angestellter::AngestellterType zeichen)
{
    Angestellter *angestellter= new Verwaltung(abteilung,buero,nachname,
    vorname,personalnummer,stundenzahl,gehalt,zeichen);
    AngestellterListe.push_back(angestellter);
}

QVector<QString> Personalverwaltung::PersonalenRefresh() const
{
    QVector<QString> AllePersonalen; //here needs vector so it gets stored one by one
    for(const auto& a: AngestellterListe){
        AllePersonalen.push_back(a->PersonalenAnzeigen());
    }
    return AllePersonalen;
}

void Personalverwaltung::Personaldelete(int index)
{
    delete AngestellterListe[index];
    AngestellterListe.erase(AngestellterListe.begin()+index);
}

void Personalverwaltung::CSVSpeichern() const
{
    QFile file("PersonalenListe.csv");
    if (file.open(QIODevice::WriteOnly | QIODevice::Text)){
    QTextStream outputFilestream(&file);

    for(auto a: AngestellterListe){
        a->CSVline(outputFilestream);
    }
    }
}

void Personalverwaltung::CSVLaden()
{
    QFile file("PersonalenListe.csv");
    if(file.open(QIODevice::ReadOnly | QIODevice::Text)){
    QTextStream in(&file);
    while (!in.atEnd()) {
        QString vorname,nachname;
        int personalnummer,stundenzahl;
        double gehalt;
        Angestellter::AngestellterType zeichen;
        QString zeile = in.readLine();
        if(zeile.trimmed().isEmpty()){
            continue;
        }

        QStringList felder =zeile.split(",");
        vorname= felder[0];
        nachname= felder[1];
        personalnummer= felder[2].toInt();
        stundenzahl=felder[3].toInt();
        gehalt= felder[4].toDouble();
        zeichen=static_cast<Angestellter::AngestellterType>(felder[5].toInt());

        if(zeichen==1){
            QString revier,einsatzbereich;
            revier= felder[6];
            einsatzbereich=felder[7];
            CreateRanger(revier,einsatzbereich, nachname,
            vorname,  personalnummer, stundenzahl,  gehalt, zeichen);
        }else if(zeichen==2){
        QString abteilung,buero;
            abteilung= felder[6];
            buero= felder[7];
            CreateVerwaltung(abteilung,buero, nachname,
            vorname,  personalnummer, stundenzahl,  gehalt, zeichen);
        }else if (zeichen==3){
            QString fachgebiet;
            int anzahlstudien;
            fachgebiet= felder[6];
            anzahlstudien=felder[7].toInt();
            CreateWissenschaftler(fachgebiet,anzahlstudien, nachname,
            vorname,  personalnummer, stundenzahl,  gehalt, zeichen);

        }

    }
    }
}
    // RANGER = 0,
    //     VERWALTUNG=1,
    //     WISSENSCHAFTLER =2
