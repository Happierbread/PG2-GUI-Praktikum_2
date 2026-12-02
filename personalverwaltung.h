#ifndef PERSONALVERWALTUNG_H
#define PERSONALVERWALTUNG_H
#include <angestellter.h>
#include <QVector>
#include <QTextStream>
#include <QFile>
#include <QJsonArray>
#include <QJsonDocument>
#include <QJsonObject>
#include <QDebug>
#include <json.hpp>
using namespace nlohmann;
using namespace std;
class Personalverwaltung
{
public:
    Personalverwaltung();
    void CreateWissenschaftler(const QString &fachgebiet, int anzahlStudien, const QString &nachname, const QString &vorname, int personalnummer,
    int stundenzahl, double gehalt, Angestellter::AngestellterType zeichen);

    void CreateRanger(const QString &revier, const QString &einsatzbereich, const QString &nachname, const QString &vorname,
    int personalnummer, int stundenzahl, double gehalt, Angestellter::AngestellterType zeichen);


    void CreateVerwaltung(const QString &abteilung, const QString &buero, const QString &nachname,
    const QString &vorname, int personalnummer, int stundenzahl, double gehalt,Angestellter::AngestellterType zeichen);
    QVector<QString> PersonalenRefresh() const;
    void Personaldelete(int index);
    void JSONSpeichern();
    void JSONLaden();

     QVector<Angestellter*> AngestellterListe;

};

#endif // PERSONALVERWALTUNG_H
