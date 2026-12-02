#include "personalverwaltung.h"
#include  "verwaltung.h"
#include "ranger.h"
#include "wissenschaftler.h"
#include <iostream>
#include <fstream>
#include <utility>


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

void Personalverwaltung::JSONSpeichern()
{
    QJsonArray liste;

    for (Angestellter* a : AngestellterListe) {

        QJsonObject obj;
        if (a->zeichen ==0) {
            Ranger* r = dynamic_cast<Ranger*>(a);
            obj["typ"] = "Ranger";
            obj["vorname"] = r->vorname();
            obj["nachname"] = r->nachname();
            obj["personalnummer"] = r->personalnummer();
            obj["stundenzahl"] = r->stundenzahl();
            obj["gehalt"] = r->getGehalt();
            // spezifisch
            obj["revier"] = r->revier();
            obj["einsatzbereich"] = r->einsatzbereich();
            liste.append(obj);
        }
        else if (a->zeichen == 1) {
            Verwaltung* v = dynamic_cast<Verwaltung*>(a);
            obj["typ"] = "Verwaltung";
            obj["vorname"] = v->vorname();
            obj["nachname"] = v->nachname();
            obj["personalnummer"] = v->personalnummer();
            obj["stundenzahl"] = v->stundenzahl();
            obj["gehalt"] = v->getGehalt();
            // spezifisch
            obj["abteilung"] = v->abteilung();
            obj["buero"] = v->buero();
            liste.append(obj);
        }
        else if (a->zeichen == 2) {
            Wissenschaftler* w = dynamic_cast<Wissenschaftler*>(a);
            obj["typ"] = "Wissenschaftler";
            obj["vorname"] = w->vorname();
            obj["nachname"] = w->nachname();
            obj["personalnummer"] = w->personalnummer();
            obj["stundenzahl"] = w->stundenzahl();
            obj["gehalt"] = w->getGehalt();
            // spezifisch
            obj["fachgebiet"] = w->fachgebiet();
            obj["anzahlStudien"] = w->anzahlStudien();
            liste.append(obj);
        }
    }

    QJsonObject root;
    root["angestellte"] = liste;

    QFile datei("PersonalJSON.json");
    if (!datei.open(QIODevice::WriteOnly | QIODevice::Text)) {
        return;
    }
    datei.write(QJsonDocument(root).toJson(QJsonDocument::Indented));
    datei.close();
}

void Personalverwaltung::JSONLaden()
{
    ifstream file("PersonalJSON.json");
    if (!file.is_open()) {
        cerr << "Error: Could not open file!" << endl;
        return;
    }
    json data = json::parse(file);

    for (const auto& a : data.at("angestellte")) {
        string typ = a.at("typ").get<string>();

        // common attributes
        QString vorname = QString::fromStdString(a.at("vorname").get<string>());
        QString nachname = QString::fromStdString(a.at("nachname").get<string>());
        int personalnummer = a.at("personalnummer").get<int>();
        int stundenzahl = a.at("stundenzahl").get<int>();
        double gehalt = a.at("gehalt").get<double>();

        if (typ == "Ranger") {
           Angestellter::AngestellterType zeichen = Angestellter::AngestellterType::RANGER;
            QString revier = QString::fromStdString(a.at("revier").get<string>());
            QString einsatzbereich = QString::fromStdString(a.at("einsatzbereich").get<string>());
            CreateRanger(revier, einsatzbereich, vorname, nachname,
            personalnummer, stundenzahl, gehalt, zeichen);
        }
        else if (typ == "Verwaltung") {
            Angestellter::AngestellterType zeichen = Angestellter::AngestellterType::VERWALTUNG;
            QString abteilung = QString::fromStdString(a.at("abteilung").get<string>());
            QString buero = QString::fromStdString(a.at("buero").get<string>());
            CreateVerwaltung(abteilung, buero, vorname, nachname,
            personalnummer, stundenzahl, gehalt, zeichen);
        }
        else if (typ == "Wissenschaftler") {
            Angestellter::AngestellterType zeichen = Angestellter::AngestellterType::WISSENSCHAFTLER;
            QString fachgebiet = QString::fromStdString(a.at("fachgebiet").get<string>());
            int anzahlStudien = a.at("anzahlStudien").get<int>();
            CreateWissenschaftler(fachgebiet, anzahlStudien, vorname, nachname,
            personalnummer, stundenzahl, gehalt, zeichen);
        }
    }
}

    // RANGER = 0,
    //     VERWALTUNG=1,
    //     WISSENSCHAFTLER =2
